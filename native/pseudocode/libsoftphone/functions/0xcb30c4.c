// rea decompile_all
// name: FUN_00cb30c4
// address: 0xcb30c4
// body: available
// range: 0xcb30c4-0xcb327b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcb3278 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb30c4(ulong *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  void *local_60;
  int local_58;
  uint local_54;
  char *local_50;
  undefined4 local_48;
  
  uVar6 = (uint)param_1[1];
  uVar9 = (ulong)uVar6;
  if (0x3fffffe < (int)uVar6) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar6;
  if ((int)uVar6 < 0) {
    uVar5 = uVar6 + 1;
  }
  iVar4 = (int)uVar5 >> 1;
  if ((int)(0x3ffffff - uVar6) <= (int)uVar5 >> 1) {
    iVar4 = 0x3ffffff - uVar6;
  }
  if (iVar4 < 2) {
    iVar4 = 1;
  }
  uVar5 = iVar4 + uVar6;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  local_60 = operator_new__((ulong)uVar5 << 5);
  pvVar7 = (void *)*param_1;
  local_58 = 0;
  if (uVar6 == 0) {
    local_58 = 0;
    iVar4 = 0;
  }
  else {
    lVar8 = (long)pvVar7 + 0x10;
    local_54 = uVar5;
    do {
      puVar1 = (undefined8 *)((long)local_60 + (long)local_58 * 0x20);
      *puVar1 = 0;
      puVar1[1] = 0;
      *puVar1 = *(undefined8 *)(lVar8 + -0x10);
      *(undefined8 *)(lVar8 + -0x10) = 0;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(lVar8 + -8);
      *(undefined4 *)(lVar8 + -8) = 0;
      uVar3 = *(undefined4 *)((long)puVar1 + 0xc);
      *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(lVar8 + -4);
      *(undefined4 *)(lVar8 + -4) = uVar3;
      *(undefined1 *)((long)puVar1 + 0x1c) = 0;
      puVar1[2] = (undefined1 *)((long)puVar1 + 0x1c);
      *(undefined4 *)(puVar1 + 3) = 0;
      FUN_0121c688(puVar1 + 2,lVar8);
      uVar9 = uVar9 - 1;
      lVar8 = lVar8 + 0x20;
      iVar4 = local_58 + 1;
      local_58 = iVar4;
    } while (uVar9 != 0);
    pvVar7 = (void *)*param_1;
    local_58 = (int)param_1[1];
    uVar5 = local_54;
  }
  *param_1 = (ulong)local_60;
  local_54 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar4;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  uVar6 = (uint)((ulong)((long)param_4 - (long)pvVar7) >> 5);
  if (((void *)((long)pvVar7 + (long)local_58 * 0x20) <= param_4 || param_4 < pvVar7) ||
      pvVar7 == (void *)0x0) {
    uVar6 = 0xffffffff;
  }
  if ((int)uVar6 < 0) {
    local_60 = pvVar7;
                    /* try { // try from 00cb321c to 00cb322f has its CatchHandler @ 00cb327c */
    FUN_00cb2dcc(param_1,param_2,param_3,param_4);
  }
  else {
    pvVar2 = (void *)((long)local_60 + (ulong)uVar6 * 0x20);
    local_60 = pvVar7;
                    /* try { // try from 00cb3208 to 00cb3217 has its CatchHandler @ 00cb3280 */
    FUN_00cb2dcc(param_1,param_2,param_3,pvVar2);
  }
  FUN_00cb3294(&local_60);
  return;
}

