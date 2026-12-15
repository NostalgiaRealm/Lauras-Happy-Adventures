"""Reassemble selected fields in tools/parity/play.mjs observations."""
class ActorFields:
    def __init__(self,tracking):
        self.tracking=tracking
        self.scene=None
        self.current={}

    def apply(self,row):
        scene=row['state']['s']
        changes=row['delta']
        # A map change includes every present actor, but only changed variables.
        # Consecutive maps can share both the actor name and its field values.
        if self.scene!=scene:
            self.current={k:v for k,v in self.current.items() if k in changes}
            self.scene=scene
        for actor,indices in self.tracking.items():
            if actor not in changes:continue
            record=changes[actor]
            fields=self.current.setdefault(actor,{})
            fields['rule']=record['r']
            diff=record.get('diff',{})
            for n in indices:
                key=str(n)
                if key in diff:fields[key]=diff[key]
        return {k:v.copy() for k,v in self.current.items()}
