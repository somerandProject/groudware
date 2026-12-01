// rea decompile_all
// name: FUN_00b3b0fc
// address: 0xb3b0fc
// body: available
// range: 0xb3b0fc-0xb3b43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb3b358 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3b0fc(long param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long **local_288;
  long *local_280;
  long *local_278;
  ulong local_270;
  undefined8 local_268 [60];
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  long *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  local_70 = (long *)0x0;
  local_68 = 0;
                    /* try { // try from 00b3b128 to 00b3b133 has its CatchHandler @ 00b3b440 */
  FUN_00b40618(&local_288,param_1 + 8);
  if (local_278 != (long *)0x0) {
    do {
      iVar2 = (int)(*(long **)((long)local_278 + 0x28))[1];
      if (iVar2 != 0) {
        lVar5 = **(long **)((long)local_278 + 0x28);
        lVar1 = lVar5 + (long)iVar2 * 0x10;
        do {
          iVar2 = (int)(*(long **)(lVar5 + 8))[1];
          if (iVar2 != 0) {
            lVar4 = **(long **)(lVar5 + 8);
            lVar6 = (long)iVar2 << 5;
            do {
                    /* try { // try from 00b3b178 to 00b3b187 has its CatchHandler @ 00b3b4a8 */
              FUN_00b3f954(&local_70,lVar4,0);
              lVar4 = lVar4 + 0x20;
              lVar6 = lVar6 + -0x20;
            } while (lVar6 != 0);
          }
          lVar5 = lVar5 + 0x10;
        } while (lVar5 != lVar1);
      }
      local_280 = local_278;
                    /* try { // try from 00b3b1a4 to 00b3b1ab has its CatchHandler @ 00b3b454 */
      local_278 = (long *)FUN_00b4078c(local_288,&local_270);
    } while (local_278 != (long *)0x0);
  }
  local_268[0x3b] = 0;
  local_268[0x3a] = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_88 = 0;
  local_84 = 0;
  local_268[0x37] = 0;
  local_268[0x36] = 0;
  local_268[0x39] = 0;
  local_268[0x38] = 0;
  local_268[0x33] = 0;
  local_268[0x32] = 0;
  local_268[0x35] = 0;
  local_268[0x34] = 0;
  local_268[0x2f] = 0;
  local_268[0x2e] = 0;
  local_268[0x31] = 0;
  local_268[0x30] = 0;
  local_268[0x2b] = 0;
  local_268[0x2a] = 0;
  local_268[0x2d] = 0;
  local_268[0x2c] = 0;
  local_268[0x27] = 0;
  local_268[0x26] = 0;
  local_268[0x29] = 0;
  local_268[0x28] = 0;
  local_268[0x23] = 0;
  local_268[0x22] = 0;
  local_268[0x25] = 0;
  local_268[0x24] = 0;
  local_268[0x1f] = 0;
  local_268[0x1e] = 0;
  local_268[0x21] = 0;
  local_268[0x20] = 0;
  local_268[0x1b] = 0;
  local_268[0x1a] = 0;
  local_268[0x1d] = 0;
  local_268[0x1c] = 0;
  local_268[0x17] = 0;
  local_268[0x16] = 0;
  local_268[0x19] = 0;
  local_268[0x18] = 0;
  local_268[0x13] = 0;
  local_268[0x12] = 0;
  local_268[0x15] = 0;
  local_268[0x14] = 0;
  local_268[0xf] = 0;
  local_268[0xe] = 0;
  local_268[0x11] = 0;
  local_268[0x10] = 0;
  local_268[0xb] = 0;
  local_268[10] = 0;
  local_268[0xd] = 0;
  local_268[0xc] = 0;
  local_268[7] = 0;
  local_268[6] = 0;
  local_268[9] = 0;
  local_268[8] = 0;
  local_268[3] = 0;
  local_268[2] = 0;
  local_268[5] = 0;
  local_268[4] = 0;
  local_268[1] = 0;
  local_268[0] = 0;
                    /* try { // try from 00b3b208 to 00b3b22b has its CatchHandler @ 00b3b448 */
  FUN_00b3fea0(&local_70,&DAT_0145cba8);
  FUN_00b3f954(&local_70,&DAT_0145cbb8,0);
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar2 = *(int *)(param_1 + 0x28) + -1;
    *(int *)(param_1 + 0x28) = iVar2;
    FUN_0121c4d4(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x10);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar5 = (long)*(int *)(param_1 + 0x28) + -1;
      *(int *)(param_1 + 0x28) = (int)lVar5;
      FUN_0121c4d4(*(long *)(param_1 + 0x20) + lVar5 * 0x10);
    }
  }
  local_288 = &local_70;
  local_280 = (long *)0x0;
  local_268[0x3a] = 0;
  local_268[0x39] = 0;
  uStack_88 = 0;
  local_268[0x3b] = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  local_84 = 0;
  uStack_80 = 0;
  local_278 = local_70;
  local_268[0x1e] = 0;
  local_268[0x1d] = 0;
  local_268[0x20] = 0;
  local_268[0x1f] = 0;
  local_268[0x22] = 0;
  local_268[0x21] = 0;
  local_268[0x24] = 0;
  local_268[0x23] = 0;
  local_268[0x26] = 0;
  local_268[0x25] = 0;
  local_268[0x28] = 0;
  local_268[0x27] = 0;
  local_268[0x2a] = 0;
  local_268[0x29] = 0;
  local_268[0x2c] = 0;
  local_268[0x2b] = 0;
  local_268[0x2e] = 0;
  local_268[0x2d] = 0;
  local_268[0x30] = 0;
  local_268[0x2f] = 0;
  local_268[0x32] = 0;
  local_268[0x31] = 0;
  local_268[0x34] = 0;
  local_268[0x33] = 0;
  local_268[0x36] = 0;
  local_268[0x35] = 0;
  local_268[0x38] = 0;
  local_268[0x37] = 0;
  local_268[2] = 0;
  local_268[1] = 0;
  local_268[4] = 0;
  local_268[3] = 0;
  local_268[6] = 0;
  local_268[5] = 0;
  local_268[8] = 0;
  local_268[7] = 0;
  local_268[10] = 0;
  local_268[9] = 0;
  local_268[0xc] = 0;
  local_268[0xb] = 0;
  local_268[0xe] = 0;
  local_268[0xd] = 0;
  local_268[0x10] = 0;
  local_268[0xf] = 0;
  local_268[0x12] = 0;
  local_268[0x11] = 0;
  local_268[0x14] = 0;
  local_268[0x13] = 0;
  local_268[0x16] = 0;
  local_268[0x15] = 0;
  local_268[0x18] = 0;
  local_268[0x17] = 0;
  local_268[0x1a] = 0;
  local_268[0x19] = 0;
  local_268[0x1c] = 0;
  local_268[0x1b] = 0;
  local_268[0] = 0;
  local_270 = 1;
  if (local_70 != (long *)0x0) {
    plVar3 = local_70;
    if (*local_70 != 0) {
      lVar5 = 1;
      while( true ) {
        local_268[lVar5] = plVar3;
        plVar3 = (long *)*plVar3;
        if (*plVar3 == 0) break;
        lVar5 = lVar5 + 1;
        if (lVar5 == 0x3e) {
          local_270 = 0x3e;
          local_60 = "Requested capacity too large";
          local_58 = 0x1c;
                    /* try { // try from 00b3b344 to 00b3b35b has its CatchHandler @ 00b3b450 */
                    /* WARNING: Subroutine does not return */
          FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
        }
      }
      local_270 = (ulong)((int)lVar5 + 1);
    }
    local_278 = plVar3;
    do {
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 == *(int *)(param_1 + 0x2c)) {
                    /* try { // try from 00b3b380 to 00b3b3ab has its CatchHandler @ 00b3b458 */
        FUN_008b2610((long *)(param_1 + 0x20),(long)iVar2,0,local_278 + 3,1);
      }
      else {
        FUN_0121c350(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x10,local_278 + 3,0,0x7fffffff);
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
      local_280 = local_278;
                    /* try { // try from 00b3b3c4 to 00b3b3cb has its CatchHandler @ 00b3b45c */
      local_278 = (long *)FUN_00b401b4(local_288,&local_270);
    } while (local_278 != (long *)0x0);
  }
  local_268[0x3b] = 0;
  local_268[0x3a] = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_88 = 0;
  local_84 = 0;
  local_268[0x37] = 0;
  local_268[0x36] = 0;
  local_268[0x39] = 0;
  local_268[0x38] = 0;
  local_268[0x33] = 0;
  local_268[0x32] = 0;
  local_268[0x35] = 0;
  local_268[0x34] = 0;
  local_268[0x2f] = 0;
  local_268[0x2e] = 0;
  local_268[0x31] = 0;
  local_268[0x30] = 0;
  local_268[0x2b] = 0;
  local_268[0x2a] = 0;
  local_268[0x2d] = 0;
  local_268[0x2c] = 0;
  local_268[0x27] = 0;
  local_268[0x26] = 0;
  local_268[0x29] = 0;
  local_268[0x28] = 0;
  local_268[0x23] = 0;
  local_268[0x22] = 0;
  local_268[0x25] = 0;
  local_268[0x24] = 0;
  local_268[0x1f] = 0;
  local_268[0x1e] = 0;
  local_268[0x21] = 0;
  local_268[0x20] = 0;
  local_268[0x1b] = 0;
  local_268[0x1a] = 0;
  local_268[0x1d] = 0;
  local_268[0x1c] = 0;
  local_268[0x17] = 0;
  local_268[0x16] = 0;
  local_268[0x19] = 0;
  local_268[0x18] = 0;
  local_268[0x13] = 0;
  local_268[0x12] = 0;
  local_268[0x15] = 0;
  local_268[0x14] = 0;
  local_268[0xf] = 0;
  local_268[0xe] = 0;
  local_268[0x11] = 0;
  local_268[0x10] = 0;
  local_268[0xb] = 0;
  local_268[10] = 0;
  local_268[0xd] = 0;
  local_268[0xc] = 0;
  local_268[7] = 0;
  local_268[6] = 0;
  local_268[9] = 0;
  local_268[8] = 0;
  local_268[3] = 0;
  local_268[2] = 0;
  local_268[5] = 0;
  local_268[4] = 0;
  local_268[1] = 0;
  local_268[0] = 0;
  FUN_00b3c518(&local_70);
  return;
}

