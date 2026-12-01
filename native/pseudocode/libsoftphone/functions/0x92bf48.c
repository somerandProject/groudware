// rea decompile_all
// name: FUN_0092bf48
// address: 0x92bf48
// body: available
// range: 0x92bf48-0x92c133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0092bf48(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  long local_40;
  undefined4 local_38;
  
  lVar1 = param_1[0xaa];
  if ((char)lVar1 == '\0') {
    local_48 = 0x39;
    local_50 = "Siphone::setCall: got call but we were not expecting any\n";
    FUN_0092c158(&local_50);
  }
  else {
    *(undefined1 *)(param_1 + 0xaa) = 0;
    if (param_1[0xa2] != 0) {
      local_58 = 0x33;
      local_60 = "Siphone::setCall: replacing previous non-null call\n";
      FUN_0092c158(&local_60);
    }
    plVar4 = (long *)*param_2;
    *param_2 = 0;
    plVar2 = (long *)param_1[0xa2];
    param_1[0xa2] = (long)plVar4;
    if ((plVar2 != plVar4) && (plVar2 != (long *)0x0)) {
      (**(code **)(*plVar2 + 0x48))();
      plVar4 = (long *)param_1[0xa2];
    }
    lVar3 = param_1[0xa3];
    FUN_0121cbc8(lVar3,plVar4 + 0x49,0,0x7fffffff);
    FUN_0121cbc8(lVar3 + 0x10,plVar4 + 0x4b,0,0x7fffffff);
    FUN_0121cbc8(lVar3 + 0x20,plVar4 + 0x4d,0,0x7fffffff);
    local_40 = plVar4[0x4f];
    local_38 = (undefined4)plVar4[0x50];
    FUN_00931744(lVar3 + 0x30,&local_40);
    FUN_0121cbc8(lVar3 + 0x40,plVar4 + 0x51,0,0x7fffffff);
    FUN_0121cbc8(lVar3 + 0x50,plVar4 + 0x53,0,0x7fffffff);
    local_40 = plVar4[0x55];
    local_38 = (undefined4)plVar4[0x56];
    FUN_00931744(lVar3 + 0x60,&local_40);
    FUN_00e728b8(param_1[0xa8],param_1[0xa2]);
    FUN_00e72900(param_1[0xa9],param_1[0xa2]);
    if (*(char *)((long)param_1 + 0x53f) == '\0') {
      local_68 = (long *)param_1[0xa6];
      param_1[0xa6] = 0;
                    /* try { // try from 0092c094 to 0092c09f has its CatchHandler @ 0092c134 */
      (**(code **)(*param_1 + 0x250))(param_1,&local_68);
      if (local_68 != (long *)0x0) {
        (**(code **)(*local_68 + 0x10))();
      }
      local_68 = (long *)0xffffffffffffffff;
      if (*(char *)((long)param_1 + 0x53f) == '\0') {
        if ((long *)param_1[0xa6] != (long *)0x0) {
          (**(code **)(*(long *)param_1[0xa6] + 0x10))();
        }
        param_1[0xa6] = -1;
        *(undefined1 *)((long)param_1 + 0x53f) = 1;
      }
    }
    (**(code **)(*param_1 + 0x2a0))(param_1);
  }
  return (char)lVar1 != '\0';
}

