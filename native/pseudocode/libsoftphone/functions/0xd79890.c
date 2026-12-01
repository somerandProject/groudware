// rea decompile_all
// name: FUN_00d79890
// address: 0xd79890
// body: available
// range: 0xd79890-0xd799d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d79890(undefined8 *param_1,undefined8 param_2,int param_3,int param_4,long *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  long lVar8;
  
  param_1[1] = param_2;
  lVar8 = *param_5;
  *(int *)(param_1 + 2) = param_4;
  uVar2 = *(uint *)(lVar8 + 8);
  *param_1 = &PTR_FUN_013e6890;
  *param_5 = 0;
  uVar1 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  param_1[3] = lVar8;
  param_1[5] = 0;
  *(uint *)(param_1 + 4) = uVar1;
  if (0 < (int)uVar2) {
                    /* try { // try from 00d798f4 to 00d798f7 has its CatchHandler @ 00d799f4 */
    pvVar7 = operator_new__((ulong)(uVar1 << 1));
    param_1[5] = pvVar7;
  }
  uVar2 = *(uint *)(lVar8 + 0xc);
  uVar1 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  *(uint *)(param_1 + 7) = uVar1;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  if ((int)uVar2 < 1) {
    *(undefined4 *)(param_1 + 9) = 0;
    param_1[10] = 0;
  }
  else {
                    /* try { // try from 00d7991c to 00d7991f has its CatchHandler @ 00d799e4 */
    pvVar7 = operator_new__((ulong)uVar1);
    uVar2 = *(uint *)(lVar8 + 0xc);
    uVar1 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
    *(uint *)(param_1 + 9) = uVar1;
    param_1[8] = pvVar7;
    param_1[10] = 0;
    if (0 < (int)uVar2) {
                    /* try { // try from 00d79940 to 00d79947 has its CatchHandler @ 00d799d4 */
      pvVar7 = operator_new__((ulong)uVar1);
      param_1[10] = pvVar7;
    }
  }
  iVar3 = *(int *)(lVar8 + 8);
  *(undefined4 *)(param_1 + 0xb) = 0;
  iVar4 = 0;
  if (param_4 != 0) {
    iVar4 = (iVar3 * param_3) / param_4;
  }
  iVar5 = 0;
  if (param_4 != 0) {
    iVar5 = (iVar3 * 1000000) / param_4;
  }
                    /* try { // try from 00d79980 to 00d79987 has its CatchHandler @ 00d79a14 */
  FUN_00d7b9f0(param_1 + 0xc,iVar4,iVar5);
  if (*(int *)(param_1 + 4) != 0) {
    memset((void *)param_1[5],0,(long)*(int *)(param_1 + 4) << 1);
  }
                    /* try { // try from 00d799b4 to 00d799b7 has its CatchHandler @ 00d79a04 */
  uVar6 = (**(code **)(*(long *)param_1[3] + 0x18))((long *)param_1[3],param_1[10],param_1[5]);
  *(undefined4 *)(param_1 + 0xb) = uVar6;
  return;
}

