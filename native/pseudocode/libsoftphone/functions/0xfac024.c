// rea decompile_all
// name: WebRtc_ReadBuffer
// address: 0xfac024
// body: available
// range: 0xfac024-0xfac17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong WebRtc_ReadBuffer(long *param_1,undefined8 *param_2,void *param_3,ulong param_4)

{
  uint uVar1;
  void *__src;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  void *__src_00;
  size_t __n;
  size_t __n_00;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  if (param_3 == (void *)0x0) {
    return 0;
  }
  if ((int)param_1[4] == 0) {
    lVar3 = *param_1;
    uVar7 = param_1[1] - lVar3;
    uVar5 = param_1[2] - lVar3;
  }
  else {
    lVar3 = *param_1;
    uVar5 = param_1[2] - lVar3;
    uVar7 = uVar5 + param_1[1];
  }
  __src_00 = (void *)param_1[5];
  lVar9 = param_1[3];
  if (param_4 <= uVar7) {
    uVar7 = param_4;
  }
  __src = (void *)((long)__src_00 + lVar9 * lVar3);
  if (uVar7 < uVar5 || uVar7 - uVar5 == 0) {
    __n = lVar9 * uVar7;
LAB_00fac0d0:
    if (param_2 == (undefined8 *)0x0) {
      memcpy(param_3,__src,__n);
      goto LAB_00fac0ec;
    }
  }
  else {
    __n_00 = lVar9 * (uVar7 - uVar5);
    __n = lVar9 * uVar5;
    if (__n_00 == 0) goto LAB_00fac0d0;
    memcpy(param_3,__src,__n);
    memcpy((void *)((long)param_3 + __n),__src_00,__n_00);
    __src = param_3;
    if (param_2 == (undefined8 *)0x0) goto LAB_00fac0ec;
  }
  *param_2 = __src;
LAB_00fac0ec:
  uVar2 = (uint)param_1[2];
  if ((int)param_1[4] == 0) {
    iVar4 = (int)*param_1;
    iVar6 = (uVar2 - (int)param_1[1]) + iVar4;
    iVar8 = (int)param_1[1] - iVar4;
  }
  else {
    iVar4 = (int)*param_1;
    iVar8 = (uVar2 - iVar4) + (int)param_1[1];
    iVar6 = uVar2 - iVar8;
  }
  if ((int)uVar7 <= iVar8) {
    iVar8 = (int)uVar7;
  }
  if (iVar8 < -iVar6) {
    iVar8 = -iVar6;
  }
  iVar8 = iVar8 + iVar4;
  uVar1 = uVar2;
  if (iVar8 <= (int)uVar2) {
    uVar1 = 0;
  }
  uVar1 = iVar8 - uVar1;
  if (((int)uVar2 < iVar8) || ((int)uVar1 < 0)) {
    *(uint *)(param_1 + 4) = uVar1 >> 0x1f;
  }
  *param_1 = (long)(int)((uVar2 & (int)uVar1 >> 0x1f) + uVar1);
  return uVar7;
}

