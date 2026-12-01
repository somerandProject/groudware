// rea decompile_all
// name: FUN_00746e94
// address: 0x746e94
// body: available
// range: 0x746e94-0x747093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x747090 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00746e94(long *param_1,long *param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined *puVar6;
  int iVar7;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined1 auStack_a0 [16];
  undefined **local_90;
  undefined **local_88;
  undefined **local_80;
  undefined8 *local_78;
  undefined **local_70;
  long local_68;
  
  lVar4 = FUN_012e19c8(1);
  plVar5 = *(long **)(lVar4 + 8);
  local_88 = *(undefined ***)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
  if (local_88 == (undefined **)0x0) {
    puVar6 = (undefined *)0x0;
  }
  else {
    puVar6 = local_88[1];
    *(int *)((long)local_88 + 4) = *(int *)((long)local_88 + 4) + 1;
  }
  local_90 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00746f10 to 00746f13 has its CatchHandler @ 00747094 */
  iVar3 = (**(code **)(*plVar5 + 0x558))(plVar5,puVar6);
  FUN_0126cb58(&local_90);
  if (param_3 <= iVar3) {
    iVar3 = param_3;
  }
  iVar7 = (int)param_2[1] + iVar3;
  if (*(int *)((long)param_2 + 0xc) < iVar7) {
    if (0x7ffffff < iVar7) {
      local_88 = (undefined **)CONCAT44(local_88._4_4_,0x1c);
      local_90 = (undefined **)0x2acbf7;
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_90,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
    FUN_007470d0(param_2);
  }
  if (iVar3 != 0) {
    iVar7 = 0;
    do {
      FUN_006a7874(auStack_b0,param_1,iVar7);
      local_78 = &DAT_014a30c8;
      local_68 = local_a8;
      if (local_a8 != 0) {
        *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
      }
      local_70 = &PTR_FUN_013a97c0;
      local_90 = &PTR_LAB_013a9b88;
      local_88 = &PTR_LAB_013a9bb8;
      local_80 = &PTR_LAB_013a9be0;
                    /* try { // try from 00747008 to 00747013 has its CatchHandler @ 007470b0 */
      FUN_00655d98(auStack_a0,&local_90);
      local_80 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_70);
      iVar2 = (int)param_2[1];
      if (iVar2 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00747030 to 0074703f has its CatchHandler @ 007470a0 */
        FUN_006a80f4(param_2,(long)iVar2,0,auStack_a0);
      }
      else {
        puVar1 = (undefined8 *)(*param_2 + (long)iVar2 * 0x10);
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined1 *)((long)puVar1 + 0xc) = 0;
        *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
        FUN_0121c688(puVar1,auStack_a0);
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      }
      FUN_0121c4d4(auStack_a0);
      FUN_0126cb58(auStack_b0);
      iVar7 = iVar7 + 1;
    } while (iVar3 != iVar7);
  }
  return param_2;
}

