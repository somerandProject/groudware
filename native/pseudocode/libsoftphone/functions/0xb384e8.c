// rea decompile_all
// name: FUN_00b384e8
// address: 0xb384e8
// body: available
// range: 0xb384e8-0xb38733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb38648 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b384e8(long *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong *local_268;
  ulong local_260 [61];
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  char *local_60;
  undefined4 local_58;
  
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
  lVar4 = *(long *)(param_2 + 0x30);
  lVar1 = *(long *)(param_2 + 0x38);
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  plVar5 = (long *)param_1[7];
  param_1[6] = lVar4;
  param_1[7] = lVar1;
  if ((plVar5 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar2 == 1)) {
                    /* try { // try from 00b38550 to 00b38557 has its CatchHandler @ 00b38734 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  local_268 = *(ulong **)(param_2 + 8);
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_260[3] = 0;
  local_260[2] = 0;
  local_260[5] = 0;
  local_260[4] = 0;
  local_260[7] = 0;
  local_260[6] = 0;
  local_260[9] = 0;
  local_260[8] = 0;
  local_260[0xb] = 0;
  local_260[10] = 0;
  local_260[0xd] = 0;
  local_260[0xc] = 0;
  local_260[0xf] = 0;
  local_260[0xe] = 0;
  local_260[0x11] = 0;
  local_260[0x10] = 0;
  local_260[0x13] = 0;
  local_260[0x12] = 0;
  local_260[0x15] = 0;
  local_260[0x14] = 0;
  local_260[0x17] = 0;
  local_260[0x16] = 0;
  local_260[0x19] = 0;
  local_260[0x18] = 0;
  local_260[0x1b] = 0;
  local_260[0x1a] = 0;
  local_260[0x1d] = 0;
  local_260[0x1c] = 0;
  local_260[0x1f] = 0;
  local_260[0x1e] = 0;
  local_260[0x21] = 0;
  local_260[0x20] = 0;
  local_260[0x23] = 0;
  local_260[0x22] = 0;
  local_260[0x25] = 0;
  local_260[0x24] = 0;
  local_260[0x27] = 0;
  local_260[0x26] = 0;
  local_260[0x29] = 0;
  local_260[0x28] = 0;
  local_260[0x2b] = 0;
  local_260[0x2a] = 0;
  local_260[0x2d] = 0;
  local_260[0x2c] = 0;
  local_260[0x2f] = 0;
  local_260[0x2e] = 0;
  local_260[0x31] = 0;
  local_260[0x30] = 0;
  local_260[0x33] = 0;
  local_260[0x32] = 0;
  local_260[0x35] = 0;
  local_260[0x34] = 0;
  local_260[0x37] = 0;
  local_260[0x36] = 0;
  local_260[0x39] = 0;
  local_260[0x38] = 0;
  local_260[0x3b] = 0;
  local_260[0x3a] = 0;
  uStack_78 = 0;
  local_74 = 0;
  local_260[0x3c] = 0;
  local_260[1] = 0;
  local_260[0] = 1;
  if (local_268 != (ulong *)0x0) {
    if (*local_268 != 0) {
      lVar4 = 1;
      while( true ) {
        local_260[lVar4 + 1] = (ulong)local_268;
        local_268 = (ulong *)*local_268;
        if (*local_268 == 0) break;
        lVar4 = lVar4 + 1;
        if (lVar4 == 0x3e) {
          local_260[0] = 0x3e;
          local_60 = "Requested capacity too large";
          local_58 = 0x1c;
                    /* try { // try from 00b38634 to 00b3864b has its CatchHandler @ 00b38738 */
                    /* WARNING: Subroutine does not return */
          FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
        }
      }
      local_260[0] = (ulong)((int)lVar4 + 1);
    }
    do {
      uVar6 = local_268[5];
                    /* try { // try from 00b38664 to 00b3866b has its CatchHandler @ 00b38788 */
      pcVar3 = operator_new(0x10);
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3[8] = '\0';
      pcVar3[9] = '\0';
      pcVar3[10] = '\0';
      pcVar3[0xb] = '\0';
      pcVar3[0xc] = '\0';
      pcVar3[0xd] = '\0';
      pcVar3[0xe] = '\0';
      pcVar3[0xf] = '\0';
                    /* try { // try from 00b38674 to 00b3867b has its CatchHandler @ 00b3878c */
      FUN_00b3a088(pcVar3,uVar6);
                    /* try { // try from 00b38684 to 00b3868f has its CatchHandler @ 00b387a4 */
      local_60 = pcVar3;
      FUN_00b3e504(param_1 + 1,local_268 + 3,&local_60);
      pcVar3 = local_60;
      if (local_60 != (char *)0x0) {
        FUN_00b3c204(local_60);
        operator_delete(pcVar3);
      }
                    /* try { // try from 00b386ac to 00b386b3 has its CatchHandler @ 00b387b4 */
      local_268 = (ulong *)FUN_00b3e420((ulong *)(param_2 + 8),local_260,local_268);
    } while (local_268 != (ulong *)0x0);
  }
  local_260[0x3c] = 0;
  local_260[0x3b] = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_78 = 0;
  local_74 = 0;
  local_260[0x38] = 0;
  local_260[0x37] = 0;
  local_260[0x3a] = 0;
  local_260[0x39] = 0;
  local_260[0x34] = 0;
  local_260[0x33] = 0;
  local_260[0x36] = 0;
  local_260[0x35] = 0;
  local_260[0x30] = 0;
  local_260[0x2f] = 0;
  local_260[0x32] = 0;
  local_260[0x31] = 0;
  local_260[0x2c] = 0;
  local_260[0x2b] = 0;
  local_260[0x2e] = 0;
  local_260[0x2d] = 0;
  local_260[0x28] = 0;
  local_260[0x27] = 0;
  local_260[0x2a] = 0;
  local_260[0x29] = 0;
  local_260[0x24] = 0;
  local_260[0x23] = 0;
  local_260[0x26] = 0;
  local_260[0x25] = 0;
  local_260[0x20] = 0;
  local_260[0x1f] = 0;
  local_260[0x22] = 0;
  local_260[0x21] = 0;
  local_260[0x1c] = 0;
  local_260[0x1b] = 0;
  local_260[0x1e] = 0;
  local_260[0x1d] = 0;
  local_260[0x18] = 0;
  local_260[0x17] = 0;
  local_260[0x1a] = 0;
  local_260[0x19] = 0;
  local_260[0x14] = 0;
  local_260[0x13] = 0;
  local_260[0x16] = 0;
  local_260[0x15] = 0;
  local_260[0x10] = 0;
  local_260[0xf] = 0;
  local_260[0x12] = 0;
  local_260[0x11] = 0;
  local_260[0xc] = 0;
  local_260[0xb] = 0;
  local_260[0xe] = 0;
  local_260[0xd] = 0;
  local_260[8] = 0;
  local_260[7] = 0;
  local_260[10] = 0;
  local_260[9] = 0;
  local_260[4] = 0;
  local_260[3] = 0;
  local_260[6] = 0;
  local_260[5] = 0;
  local_260[2] = 0;
  local_260[1] = 0;
  (**(code **)(*param_1 + 0x20))(param_1);
  return param_1;
}

