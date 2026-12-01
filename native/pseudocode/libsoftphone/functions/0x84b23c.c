// rea decompile_all
// name: FUN_0084b23c
// address: 0x84b23c
// body: available
// range: 0x84b23c-0x84b46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x84b468 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0084b23c(long *param_1,long *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  int iVar9;
  undefined1 auStack_a0 [8];
  long local_98;
  undefined **local_90;
  undefined **local_88;
  undefined **local_80;
  undefined8 *local_78;
  undefined **local_70;
  long local_68;
  
  lVar3 = FUN_012e19c8(1);
  plVar4 = *(long **)(lVar3 + 8);
  local_88 = *(undefined ***)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
  if (local_88 == (undefined **)0x0) {
    puVar5 = (undefined *)0x0;
  }
  else {
    puVar5 = local_88[1];
    *(int *)((long)local_88 + 4) = *(int *)((long)local_88 + 4) + 1;
  }
  local_90 = &PTR_FUN_013aa8a8;
                    /* try { // try from 0084b2bc to 0084b2bf has its CatchHandler @ 0084b46c */
  iVar2 = (**(code **)(*plVar4 + 0x558))(plVar4,puVar5);
  FUN_0126cb58(&local_90);
  if (param_3 <= iVar2) {
    iVar2 = param_3;
  }
  iVar9 = (int)param_2[1] + iVar2;
  if (*(int *)((long)param_2 + 0xc) < iVar9) {
    if (0x2aaaaaa < iVar9) {
      local_88 = (undefined **)CONCAT44(local_88._4_4_,0x1c);
      local_90 = (undefined **)0x2acbf7;
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_90,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
    FUN_0084b4a4(param_2);
  }
  if (iVar2 != 0) {
    iVar9 = 0;
    do {
      FUN_006a7874(auStack_a0,param_1,iVar9);
      local_78 = &DAT_014a30c8;
      local_68 = local_98;
      if (local_98 != 0) {
        *(int *)(local_98 + 4) = *(int *)(local_98 + 4) + 1;
      }
      iVar1 = (int)param_2[1];
      lVar3 = (long)iVar1;
      local_70 = &PTR_FUN_013a97c0;
      local_90 = &PTR_LAB_013a9b88;
      local_88 = &PTR_LAB_013a9bb8;
      local_80 = &PTR_LAB_013a9be0;
      if (iVar1 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 0084b33c to 0084b34b has its CatchHandler @ 0084b478 */
        FUN_0084b604(param_2,lVar3,0,&local_90);
      }
      else {
        lVar6 = *param_2;
        lVar8 = lVar6 + lVar3 * 0x30;
        *(undefined8 **)(lVar8 + 0x18) = &DAT_014a30c8;
        *(long *)(lVar8 + 0x28) = local_98;
        if (local_98 != 0) {
          *(int *)(local_98 + 4) = *(int *)(local_98 + 4) + 1;
        }
        puVar7 = (undefined8 *)(lVar6 + lVar3 * 0x30);
        *puVar7 = &PTR_LAB_013a9b88;
        puVar7[1] = &PTR_LAB_013a9bb8;
        puVar7[2] = &PTR_LAB_013a9be0;
        puVar7[4] = &PTR_FUN_013a97c0;
        *(int *)(param_2 + 1) = iVar1 + 1;
      }
      local_80 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_70);
      FUN_0126cb58(auStack_a0);
      iVar9 = iVar9 + 1;
    } while (iVar2 != iVar9);
  }
  return param_2;
}

