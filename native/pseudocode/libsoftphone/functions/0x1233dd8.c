// rea decompile_all
// name: FUN_01233dd8
// address: 0x1233dd8
// body: available
// range: 0x1233dd8-0x1233ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1233ecc to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01233dd8(int *param_1,void *param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  undefined1 auVar3 [16];
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 local_58 [2];
  
  iVar2 = param_3;
  do {
    sVar1 = write(*param_1,param_2,(long)iVar2);
    local_80 = "/builds/master/acrobits/ali/src/ali_filesystem2_platform_posix.cpp";
    local_78 = 0x1af00000042;
    if (sVar1 < 0) {
      local_58[0] = FUN_01233dc0();
      auVar3 = FUN_009e9458(local_58);
      local_68 = 0x17;
      local_70 = "::write(_fd, buf, left)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(auVar3._0_8_,auVar3._8_8_,&local_70,&local_80);
    }
    local_90 = "write failure";
    local_88 = 0xd;
    FUN_0107f7f8(iVar2 < sVar1,&local_90,
                 "/builds/master/acrobits/ali/src/ali_filesystem2_platform_posix.cpp",0x1b200000042)
    ;
    param_2 = (void *)((long)param_2 + sVar1);
    iVar2 = iVar2 - (int)sVar1;
  } while (0 < iVar2);
  return param_3;
}

