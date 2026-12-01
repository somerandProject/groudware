// rea decompile_all
// name: FUN_00b24d40
// address: 0xb24d40
// body: available
// range: 0xb24d40-0xb24f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb24f54 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b24d40(ulong *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  void *pvVar4;
  undefined8 *puVar5;
  ulong uVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  long lVar10;
  void *local_80;
  int local_78;
  uint local_74;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = (uint)param_1[1];
  if (0x5555554 < (int)uVar2) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar2;
  if ((int)uVar2 < 0) {
    uVar7 = uVar2 + 1;
  }
  iVar9 = (int)uVar7 >> 1;
  if ((int)(0x5555555 - uVar2) <= (int)uVar7 >> 1) {
    iVar9 = 0x5555555 - uVar2;
  }
  if (iVar9 < 2) {
    iVar9 = 1;
  }
  uVar7 = iVar9 + uVar2;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar7 * 0x18);
  pvVar8 = (void *)*param_1;
  local_78 = 0;
  if (uVar2 == 0) {
    local_78 = 0;
    iVar9 = 0;
  }
  else {
    lVar10 = 0;
    local_80 = pvVar4;
    local_74 = uVar7;
    do {
      iVar9 = local_78;
      puVar1 = (undefined8 *)((long)pvVar4 + lVar10);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined8 *)((long)puVar1 + 0xf) = 0;
      *(undefined1 *)((long)puVar1 + 0x17) = 0x28;
      bVar3 = *(byte *)((long)pvVar8 + lVar10 + 0x17);
      if (bVar3 < 0x28) {
        if (bVar3 == 0) {
          puVar5 = (undefined8 *)((long)pvVar4 + lVar10 + 7 & 0xfffffffffffffff8);
          *(undefined1 *)((long)puVar1 + 0x17) = 0;
          *(undefined4 *)(puVar5 + 1) = 0;
          *(undefined1 *)((long)puVar5 + 0xc) = 0;
          *puVar5 = (undefined1 *)((long)puVar5 + 0xc);
          FUN_0121c688(puVar5,(long)pvVar8 + lVar10 + 7 & 0xfffffffffffffff8);
        }
        else {
                    /* try { // try from 00b24e60 to 00b24e63 has its CatchHandler @ 00b24f60 */
          FUN_00b247a8();
        }
      }
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 0x18;
      local_78 = iVar9;
    } while ((ulong)uVar2 * 0x18 != lVar10);
    pvVar8 = (void *)*param_1;
    local_78 = (int)param_1[1];
    pvVar4 = local_80;
    uVar7 = local_74;
  }
  local_74 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (ulong)pvVar4;
  *(int *)(param_1 + 1) = iVar9;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  local_80 = pvVar8;
  if ((((pvVar8 == (void *)0x0) || (param_4 < pvVar8)) ||
      ((void *)((long)pvVar8 + (long)local_78 * 0x18) <= param_4)) ||
     (uVar6 = ((long)param_4 - (long)pvVar8 >> 3) * -0x5555555555555555, (int)uVar6 < 0)) {
                    /* try { // try from 00b24ef0 to 00b24f03 has its CatchHandler @ 00b24f5c */
    FUN_00b24f74(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 00b24edc to 00b24eeb has its CatchHandler @ 00b24f58 */
    FUN_00b24f74(param_1,param_2,param_3,(void *)((long)pvVar4 + (uVar6 & 0xffffffff) * 0x18));
  }
  FUN_00b240a8(&local_80);
  return;
}

