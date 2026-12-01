// rea decompile_all
// name: FUN_00e8a590
// address: 0xe8a590
// body: available
// range: 0xe8a590-0xe8a767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe8a764 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8a590(long *param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 *local_58;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar3 = *(uint *)(param_2 + 1);
  local_70 = 0;
  local_68 = 0;
  if (0 < (int)uVar3) {
    if (uVar3 >> 0x1b != 0) {
      local_58 = (undefined8 *)CONCAT44(local_58._4_4_,0x1c);
      local_60 = "Requested capacity too large";
                    /* try { // try from 00e8a750 to 00e8a767 has its CatchHandler @ 00e8a768 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
                    /* try { // try from 00e8a5d0 to 00e8a5d7 has its CatchHandler @ 00e8a768 */
    FUN_00e8a800(&local_70);
    uVar3 = *(uint *)(param_2 + 1);
  }
  if (uVar3 != 0) {
    lVar6 = 0;
    uVar7 = 0;
    do {
      lVar4 = *param_2;
      puVar8 = *(undefined8 **)(lVar4 + lVar6 + 8);
      if (puVar8 == (undefined8 *)0x0) {
        puVar2 = (undefined8 *)0x0;
      }
      else {
                    /* try { // try from 00e8a61c to 00e8a623 has its CatchHandler @ 00e8a7dc */
        puVar2 = operator_new(0x10);
        iVar1 = *(int *)(puVar8 + 1);
        pcVar5 = (char *)*puVar8;
        *puVar2 = 0;
        puVar2[1] = 0;
        if (0 < iVar1) {
          local_58 = (undefined8 *)CONCAT44(local_58._4_4_,iVar1);
                    /* try { // try from 00e8a644 to 00e8a64f has its CatchHandler @ 00e8a770 */
          local_60 = pcVar5;
          FUN_00e8a9a4(puVar2,&local_60);
        }
        lVar4 = *param_2;
      }
      pcVar5 = *(char **)(lVar4 + lVar6);
      if (*(int *)(pcVar5 + -4) != 0) {
        FUN_013a0a00(1,pcVar5 + -8);
      }
      local_58 = puVar2;
      if ((int)local_68 == local_68._4_4_) {
                    /* try { // try from 00e8a68c to 00e8a69b has its CatchHandler @ 00e8a7a8 */
        local_60 = pcVar5;
        FUN_00e8acc8(&local_70,(long)(int)local_68,0,&local_60);
        if (*(int *)(local_60 + -4) != 0) {
          pcVar5 = local_60 + -8;
          iVar1 = FUN_013a0a00(0xffffffff,pcVar5);
          if (iVar1 == 1) {
            operator_delete__(pcVar5);
          }
        }
      }
      else {
        puVar8 = (undefined8 *)(local_70 + (long)(int)local_68 * 0x10);
        *puVar8 = pcVar5;
        local_60 = "";
        puVar8[1] = puVar2;
        local_68 = CONCAT44(local_68._4_4_,(int)local_68 + 1);
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar7 != *(uint *)(param_2 + 1));
  }
  lVar6 = *param_1;
  lVar4 = param_1[1];
  *param_1 = local_70;
  param_1[1] = local_68;
  local_70 = lVar6;
  local_68 = lVar4;
  FUN_00a01878(&local_70);
  return;
}

