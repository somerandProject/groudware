// rea decompile_all
// name: FUN_01234660
// address: 0x1234660
// body: available
// range: 0x1234660-0x123480b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1234780 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1234808 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01234660(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  char **ppcVar5;
  undefined1 auVar6 [16];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  char *local_100;
  undefined4 local_f8;
  int local_f0 [2];
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  stat local_c8;
  undefined4 local_38 [2];
  
  if (param_3 == 0) {
    iVar1 = stat((char *)*param_2,&local_c8);
    if (iVar1 == 0) {
      uVar4 = FUN_01236a60(0x11);
      ppcVar5 = &local_d8;
      local_d0 = 0x2b;
      local_c8.st_ino = 0x35600000042;
      auVar6._8_8_ = uVar4;
      auVar6._0_8_ = 0x11;
      local_d8 = "file::move would overwrite an existing file";
      goto LAB_01234800;
    }
    piVar3 = (int *)__errno();
    if (*piVar3 != 2) {
      uVar2 = FUN_01233dc0();
      local_c8.__unused[1] = CONCAT44(local_c8.__unused[1]._4_4_,uVar2);
      auVar6 = FUN_009e9458(local_c8.__unused + 1);
      ppcVar5 = &local_e8;
      local_e0 = 0x1c;
      local_c8.st_ino = 0x35e00000042;
      local_e8 = "filesystem2::query(new_path)";
      goto LAB_01234800;
    }
  }
  iVar1 = rename((char *)*param_1,(char *)*param_2);
  if (iVar1 != 0) {
    piVar3 = (int *)__errno();
    local_f0[0] = *piVar3;
    if (local_f0[0] != 0x12) {
      auVar6 = FUN_009e9458(local_f0);
      ppcVar5 = &local_100;
      local_f8 = 0x2f;
      local_c8.st_ino = 0x36c00000042;
      local_100 = "::rename(existing_path.data(), new_path.data())";
LAB_01234800:
      local_c8.st_dev = 0x2776e0;
                    /* WARNING: Subroutine does not return */
      FUN_01236684(auVar6._0_8_,auVar6._8_8_,ppcVar5,&local_c8);
    }
    uStack_108 = param_1[1];
    uStack_110 = *param_1;
    uStack_118 = param_2[1];
    local_120 = *param_2;
    FUN_01234348(&uStack_110,&local_120,param_3);
    iVar1 = unlink((char *)*param_1);
    if (iVar1 < 0) {
      local_c8.__unused[2] = 0x2bd00000042;
      local_c8.__unused[1] = 0x2776e0;
      local_38[0] = FUN_01233dc0();
      auVar6 = FUN_009e9458(local_38);
      local_c8.st_ino = CONCAT44(local_c8.st_ino._4_4_,0x24);
      local_c8.st_dev = 0x27a4c7;
                    /* WARNING: Subroutine does not return */
      FUN_01236684(auVar6._0_8_,auVar6._8_8_,&local_c8,local_c8.__unused + 1);
    }
  }
  return;
}

