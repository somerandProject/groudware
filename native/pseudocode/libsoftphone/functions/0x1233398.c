// rea decompile_all
// name: FUN_01233398
// address: 0x1233398
// body: available
// range: 0x1233398-0x12334d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12334d4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01233398(int *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  FUN_01232f34(param_2,1);
  uVar3 = *(uint *)(param_2 + 0x2b);
  param_1[0x10] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (uVar3 != 0) {
    uVar4 = 0;
    iVar6 = 0;
    uVar5 = 0;
    do {
      if (iVar6 == 0x40) {
        local_28 = 0x1c;
        local_30 = "Requested capacity too large";
                    /* try { // try from 012334c0 to 012334d7 has its CatchHandler @ 012334d8 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_30,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      uVar1 = uVar5 & 0xfffffff8;
      uVar2 = uVar4 & 0x38;
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 + 8;
      *(char *)((long)param_1 + (long)iVar6 + 4) =
           (char)(*(ulong *)((long)param_2 + (ulong)uVar1 + 0x88) >> uVar2);
      iVar6 = *param_1 + 1;
      *param_1 = iVar6;
    } while (uVar3 != uVar5);
  }
  local_40 = param_2 + 1;
  local_30 = (char *)(param_2 + 0x1b);
  *param_2 = param_2[0x19];
  local_38 = 0x10;
  local_28 = 0x10;
  FUN_006b2168(&local_40,&local_30);
  param_2[0x13] = 0x3c6ef372fe94f82b;
  param_2[0x12] = 0xbb67ae8584caa73b;
  param_2[0x15] = 0x510e527fade682d1;
  param_2[0x14] = 0xa54ff53a5f1d36f1;
  param_2[0x17] = 0x1f83d9abfb41bd6b;
  param_2[0x16] = 0x9b05688c2b3e6c1f;
  param_2[0x11] = param_2[0x1a] ^ 0x6a09e667f3bcc908;
  param_2[0x18] = 0x5be0cd19137e2179;
  return;
}

