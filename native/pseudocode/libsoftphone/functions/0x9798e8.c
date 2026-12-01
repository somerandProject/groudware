// rea decompile_all
// name: FUN_009798e8
// address: 0x9798e8
// body: available
// range: 0x9798e8-0x979af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x979af0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009798e8(ulong *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  void *local_80;
  int local_78;
  uint local_74;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = (uint)param_1[1];
  uVar8 = (ulong)uVar2;
  if (0x97b424 < (int)uVar2) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar4 = uVar2;
  if ((int)uVar2 < 0) {
    uVar4 = uVar2 + 1;
  }
  iVar6 = (int)uVar4 >> 1;
  if ((int)(0x97b425 - uVar2) <= (int)uVar4 >> 1) {
    iVar6 = 0x97b425 - uVar2;
  }
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  uVar4 = iVar6 + uVar2;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  local_80 = operator_new__((ulong)uVar4 * 0xd8);
  pvVar5 = (void *)*param_1;
  local_78 = 0;
  local_74 = uVar4;
  if (uVar2 == 0) {
    iVar6 = 0;
    local_78 = 0;
  }
  else {
    do {
      iVar6 = local_78;
      pvVar3 = local_80;
      puVar7 = (undefined8 *)((long)local_80 + (long)local_78 * 0xd8);
      *(undefined4 *)(puVar7 + 1) = 0;
      *(undefined1 *)((long)puVar7 + 0xc) = 0;
      *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
      FUN_0121c688(puVar7,pvVar5);
                    /* try { // try from 009799ac to 009799af has its CatchHandler @ 00979b04 */
      FUN_00730838(puVar7 + 2,(long)pvVar5 + 0x10);
      puVar1 = (undefined4 *)((long)pvVar5 + 0xd0);
      uVar8 = uVar8 - 1;
      pvVar5 = (void *)((long)pvVar5 + 0xd8);
      *(undefined4 *)((long)pvVar3 + (long)iVar6 * 0xd8 + 0xd0) = *puVar1;
      local_78 = local_78 + 1;
    } while (uVar8 != 0);
    pvVar5 = (void *)*param_1;
    iVar6 = (int)param_1[1];
    uVar4 = local_74;
  }
  local_74 = *(int *)((long)param_1 + 0xc);
  *param_1 = (ulong)local_80;
  *(int *)(param_1 + 1) = local_78;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  local_78 = iVar6;
  if ((((pvVar5 == (void *)0x0) || (param_4 < pvVar5)) ||
      ((void *)((long)pvVar5 + (long)iVar6 * 0xd8) <= param_4)) ||
     (uVar8 = ((long)param_4 - (long)pvVar5 >> 3) * -0x7b425ed097b425ed, (int)uVar8 < 0)) {
    local_80 = pvVar5;
                    /* try { // try from 00979a60 to 00979a73 has its CatchHandler @ 00979afc */
    FUN_009795a4(param_1,param_2,param_3,param_4);
  }
  else {
    pvVar3 = (void *)((long)local_80 + (uVar8 & 0xffffffff) * 0xd8);
    local_80 = pvVar5;
                    /* try { // try from 00979a4c to 00979a5b has its CatchHandler @ 00979af4 */
    FUN_009795a4(param_1,param_2,param_3,pvVar3);
  }
  FUN_00978404(&local_80,iVar6);
  if (local_74 != 0) {
    memset(local_80,0,(long)(int)local_74 * 0xd8);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

