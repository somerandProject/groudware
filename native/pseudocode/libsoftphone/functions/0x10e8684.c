// rea decompile_all
// name: FUN_010e8684
// address: 0x10e8684
// body: available
// range: 0x10e8684-0x10e886f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010e8684(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  puVar2 = auStack_90;
  if (*(int *)(param_1 + 0x240) == 2) {
    if (*(long *)(param_1 + 0x3b0) == 0) {
      plVar3 = operator_new(0x50);
      plVar4 = *(long **)(param_2 + 0x28);
      local_38 = (long *)0x0;
      uStack_58 = 0;
      local_60 = (char *)0x0;
      uStack_48 = 0;
      uStack_50 = 0;
      local_41 = 0;
      uStack_40 = 0;
      if (plVar4 != (long *)0x0) {
                    /* try { // try from 010e87c0 to 010e87c7 has its CatchHandler @ 010e8884 */
        local_38 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_60);
      }
      *plVar3 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar3 + 1);
      plVar3[3] = param_1;
      plVar3[9] = 0;
      *plVar3 = (long)&PTR_LAB_013f3cb0;
      plVar3[5] = 0;
      plVar3[4] = 0;
      plVar3[7] = 0;
      plVar3[6] = 0;
      *(undefined8 *)((long)plVar3 + 0x3f) = 0;
      if (local_38 != (long *)0x0) {
                    /* try { // try from 010e8818 to 010e881b has its CatchHandler @ 010e8874 */
        lVar5 = (**(code **)(*local_38 + 8))();
        plVar3[9] = lVar5;
        if (local_38 != (long *)0x0) {
                    /* try { // try from 010e8834 to 010e883b has its CatchHandler @ 010e8870 */
          (**(code **)(*local_38 + 0x18))(local_38,&local_60);
        }
      }
      plVar4 = *(long **)(param_1 + 0x3b0);
      *(long **)(param_1 + 0x3b0) = plVar3;
      if ((plVar4 != plVar3) && (plVar4 != (long *)0x0)) {
        (**(code **)(*plVar4 + 8))();
      }
      FUN_0109f05c(param_1 + 0x3a0);
      return 1;
    }
    uVar1 = FUN_0107e9fc(2);
    local_70 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_60 = "Callback already armed.";
    local_68 = 0x77d00000030;
    uStack_58 = CONCAT44(uStack_58._4_4_,0x17);
    FUN_0121c414(auStack_90,&local_60);
                    /* try { // try from 010e86f4 to 010e870b has its CatchHandler @ 010e8898 */
    FUN_010e5868(param_1,2,uVar1,&local_70,auStack_90);
  }
  else {
    uVar1 = FUN_0107e9fc(2);
    local_70 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_60 = "Bad state.";
    local_68 = 0x77400000030;
    uStack_58 = CONCAT44(uStack_58._4_4_,10);
    FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 010e8758 to 010e876f has its CatchHandler @ 010e88a4 */
    FUN_010e5868(param_1,2,uVar1,&local_70,auStack_80);
    puVar2 = auStack_80;
  }
  FUN_0121c4d4(puVar2);
  return 0;
}

