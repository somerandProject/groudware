// rea decompile_all
// name: FUN_010e8410
// address: 0x10e8410
// body: available
// range: 0x10e8410-0x10e8613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010e8410(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined8 local_68;
  undefined **local_60;
  undefined8 *local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  long *local_18;
  
  if (*(int *)(param_1 + 0x48) == 2) {
    uStack_88 = param_2[1];
    local_90 = *param_2;
    iVar2 = FUN_010ac9bc(*param_1,*(undefined4 *)(param_1 + 0x35),&local_90);
    if (iVar2 < 0) {
      uVar5 = FUN_0107e9fc(3);
      local_70 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
      local_60 = (undefined **)0x2b87e7;
      local_68 = 0x75000000030;
      local_58 = (undefined8 *)CONCAT44(local_58._4_4_,0xd);
      FUN_0121c414(auStack_a0,&local_60);
                    /* try { // try from 010e85dc to 010e85f3 has its CatchHandler @ 010e8664 */
      FUN_010e5868(param_1,3,uVar5,&local_70,auStack_a0);
      FUN_0121c4d4(auStack_a0);
    }
    else if ((*(char *)(param_1 + 0x7f) != '\0') && (iVar2 != 0)) {
      uStack_3c = 0;
      uStack_40 = 0;
      local_60 = &PTR_LAB_013f3cd8;
      local_38 = &local_60;
      local_50 = &LAB_010e779c;
      uStack_48 = 0;
      local_58 = param_1;
                    /* try { // try from 010e8488 to 010e848f has its CatchHandler @ 010e8650 */
      plVar3 = operator_new(0x48);
      *plVar3 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar3 + 1);
      plVar3[8] = 0;
      *plVar3 = (long)&PTR_LAB_013ccaa8;
      plVar3[4] = 0;
      plVar3[3] = 0;
      plVar3[6] = 0;
      plVar3[5] = 0;
      *(undefined8 *)((long)plVar3 + 0x37) = 0;
      if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 010e84dc to 010e84df has its CatchHandler @ 010e8614 */
        lVar4 = (*(code *)(*local_38)[2])();
        plVar3[8] = lVar4;
      }
      uVar1 = *(undefined4 *)(param_1 + 0x34);
      plVar3[1] = (long)"/builds/master/acrobits/ali/src/ali_net_http.cpp";
      plVar3[2] = 0x76000000030;
                    /* try { // try from 010e8504 to 010e850b has its CatchHandler @ 010e8624 */
      local_18 = plVar3;
      FUN_010e44b0(param_1 + 0x7a,&local_18,uVar1);
      if (local_18 != (long *)0x0) {
        (**(code **)(*local_18 + 8))();
      }
    }
  }
  else {
    uVar5 = FUN_0107e9fc(2);
    local_70 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_60 = (undefined **)0x28334d;
    local_68 = 0x74500000030;
    local_58 = (undefined8 *)CONCAT44(local_58._4_4_,10);
    FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 010e8570 to 010e8587 has its CatchHandler @ 010e8670 */
    FUN_010e5868(param_1,2,uVar5,&local_70,auStack_80);
    FUN_0121c4d4(auStack_80);
    iVar2 = -1;
  }
  return iVar2;
}

