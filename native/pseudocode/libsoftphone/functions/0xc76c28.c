// rea decompile_all
// name: FUN_00c76c28
// address: 0xc76c28
// body: available
// range: 0xc76c28-0xc76e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c76c28(long param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  long local_50;
  long *local_40;
  long lStack_38;
  
  if (*(long *)(param_1 + 0xf8) == 0) {
    uStack_78 = 0x20;
    local_80 = "android.permission.READ_CONTACTS";
    uVar1 = FUN_01302404(&local_80);
    if ((uVar1 & 1) != 0) {
      local_80 = (char *)CONCAT44(local_80._4_4_,2);
      FUN_009a9020(param_1,&local_80);
      plVar2 = operator_new(0x88);
      plVar3 = *(long **)(param_3 + 0x28);
      local_88 = (long *)0x0;
      uStack_a8 = 0;
      local_b0 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      local_91 = 0;
      uStack_90 = 0;
      if (plVar3 != (long *)0x0) {
                    /* try { // try from 00c76cc4 to 00c76ccb has its CatchHandler @ 00c76e44 */
        local_88 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_b0);
      }
                    /* try { // try from 00c76cd0 to 00c76ce3 has its CatchHandler @ 00c76e80 */
      FUN_00c76ed8(plVar2,param_1,param_2,&local_b0);
      plVar3 = *(long **)(param_1 + 0xf8);
      *(long **)(param_1 + 0xf8) = plVar2;
      if ((plVar3 != plVar2) && (plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 8))();
      }
      if (local_88 != (long *)0x0) {
                    /* try { // try from 00c76d14 to 00c76d1b has its CatchHandler @ 00c76e40 */
        (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
        local_88 = (long *)0x0;
      }
      FUN_006fa1ac(param_1 + 0x100);
      return 1;
    }
    plVar2 = *(long **)(param_3 + 0x28);
    uStack_60 = 0;
    local_58 = (long *)0x0;
    uStack_78 = 0;
    local_80 = (char *)0x0;
    uStack_68 = 0;
    local_61 = 0;
    uStack_70 = 0;
    if (plVar2 != (long *)0x0) {
      local_58 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_80);
    }
    local_50 = param_1;
    FUN_0109b820(&local_40);
                    /* try { // try from 00c76d70 to 00c76d77 has its CatchHandler @ 00c76e6c */
    plVar2 = operator_new(0x50);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    plVar2[8] = 0;
    *plVar2 = (long)&PTR_FUN_013e21a8;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_58 != (long *)0x0) {
                    /* try { // try from 00c76dc4 to 00c76dc7 has its CatchHandler @ 00c76e30 */
      lVar4 = (**(code **)(*local_58 + 0x10))();
      plVar2[8] = lVar4;
      local_58 = (long *)0x0;
    }
    plVar2[9] = local_50;
    plVar2[2] = lStack_38;
    plVar2[1] = (long)local_40;
                    /* try { // try from 00c76de4 to 00c76dfb has its CatchHandler @ 00c76e4c */
    local_40 = plVar2;
    FUN_0130ac14(&local_40,0,0,0,0);
    if (local_40 != (long *)0x0) {
      (**(code **)(*local_40 + 8))();
    }
    if (local_58 != (long *)0x0) {
                    /* try { // try from 00c76e20 to 00c76e27 has its CatchHandler @ 00c76e2c */
      (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    }
  }
  return 0;
}

