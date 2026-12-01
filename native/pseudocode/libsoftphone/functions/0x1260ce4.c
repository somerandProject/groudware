// rea decompile_all
// name: FUN_01260ce4
// address: 0x1260ce4
// body: available
// range: 0x1260ce4-0x12610ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01260ce4(short *param_1,undefined2 *param_2)

{
  ulong uVar1;
  short sVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  short sVar9;
  
  sVar2 = *param_1;
  sVar9 = 0x3f;
  if ((long)sVar2 < 0x21) {
    sVar9 = 0;
  }
  if (0xfffffffffffeffff < (long)sVar2 - 0x8020U) {
    sVar9 = sVar2 + 0x20;
  }
  lVar5 = (long)(short)(sVar9 << 10) * 0x3333;
  if (lVar5 < -0x4000) {
    uVar4 = (uint)((long)(short)(sVar9 << 10) * -0x3333 - 0x4001U >> 0xf) ^ 0xffffffff;
  }
  else {
    uVar4 = (uint)(lVar5 + 0x4000U >> 0xf);
  }
  *param_2 = (short)(uVar4 << 1);
  sVar2 = param_1[1];
  sVar9 = 0x3f;
  if ((long)sVar2 < 0x21) {
    sVar9 = 0;
  }
  if (0xfffffffffffeffff < (long)sVar2 - 0x8020U) {
    sVar9 = sVar2 + 0x20;
  }
  lVar5 = (long)(short)(sVar9 << 10) * 0x3333;
  if (lVar5 < -0x4000) {
    uVar4 = (uint)((long)(short)(sVar9 << 10) * -0x3333 - 0x4001U >> 0xf) ^ 0xffffffff;
  }
  else {
    uVar4 = (uint)(lVar5 + 0x4000U >> 0xf);
  }
  param_2[1] = (short)(uVar4 << 1);
  sVar2 = param_1[2];
  sVar9 = 0x3f;
  if ((long)sVar2 < 0x11) {
    sVar9 = 0;
  }
  if (0xfffffffffffeffff < (long)sVar2 - 0x8010U) {
    sVar9 = sVar2 + 0x30;
  }
  sVar2 = -0x8000;
  if (-0x7000 < (short)(sVar9 * 0x400)) {
    sVar2 = sVar9 * 0x400 + -0x1000;
  }
  lVar5 = (long)sVar2 * 0x3333;
  if (lVar5 < -0x4000) {
    uVar4 = (uint)((long)sVar2 * -0x3333 - 0x4001U >> 0xf) ^ 0xffffffff;
  }
  else {
    uVar4 = (uint)(lVar5 + 0x4000U >> 0xf);
  }
  param_2[2] = (short)(uVar4 << 1);
  sVar2 = param_1[3];
  sVar9 = 0x3f;
  if ((long)sVar2 < 0x11) {
    sVar9 = 0;
  }
  if (0xfffffffffffeffff < (long)sVar2 - 0x8010U) {
    sVar9 = sVar2 + 0x30;
  }
  sVar2 = 0x7fff;
  if ((short)(sVar9 * 0x400) < 0x6bff) {
    sVar2 = sVar9 * 0x400 + 0x1400;
  }
  lVar5 = (long)sVar2 * 0x3333;
  if (lVar5 < -0x4000) {
    uVar4 = (uint)((long)sVar2 * -0x3333 - 0x4001U >> 0xf) ^ 0xffffffff;
  }
  else {
    uVar4 = (uint)(lVar5 + 0x4000U >> 0xf);
  }
  param_2[3] = (short)(uVar4 << 1);
  sVar2 = param_1[4];
  sVar9 = 0x3f;
  if ((long)sVar2 < 9) {
    sVar9 = 0;
  }
  if (0xfffffffffffeffff < (long)sVar2 - 0x8008U) {
    sVar9 = sVar2 + 0x38;
  }
  sVar2 = -0x8000;
  if (-0x7f44 < (short)(sVar9 * 0x400)) {
    sVar2 = sVar9 * 0x400 + -0xbc;
  }
  lVar5 = (long)sVar2 * 0x4b17;
  if (lVar5 < -0x4000) {
    uVar6 = (long)sVar2 * -0x4b17 - 0x4001U >> 0xf ^ 0xffffffffffffffff;
  }
  else {
    uVar6 = lVar5 + 0x4000U >> 0xf;
  }
  uVar3 = (uVar6 & 0xffff) << 1;
  uVar7 = -(uVar6 >> 0xf & 1) & 0xfffffffffffe0000 | uVar3;
  uVar1 = 0x7fff;
  if ((long)(uVar6 << 0x30) < 1) {
    uVar1 = 0x8000;
  }
  if (uVar7 == (long)(short)uVar3) {
    uVar1 = uVar7;
  }
  param_2[4] = (short)uVar1;
  sVar2 = param_1[5];
  sVar9 = 0x3f;
  if ((long)sVar2 < 9) {
    sVar9 = 0;
  }
  if (0xfffffffffffeffff < (long)sVar2 - 0x8008U) {
    sVar9 = sVar2 + 0x38;
  }
  sVar2 = 0x7fff;
  if ((short)(sVar9 * 0x400) < 0x71ff) {
    sVar2 = sVar9 * 0x400 + 0xe00;
  }
  lVar5 = (long)sVar2 * 0x4444;
  if (lVar5 < -0x4000) {
    uVar6 = (long)sVar2 * -0x4444 - 0x4001U >> 0xf ^ 0xffffffffffffffff;
  }
  else {
    uVar6 = lVar5 + 0x4000U >> 0xf;
  }
  uVar3 = (uVar6 & 0xffff) << 1;
  uVar7 = -(uVar6 >> 0xf & 1) & 0xfffffffffffe0000 | uVar3;
  uVar1 = 0x7fff;
  if ((long)(uVar6 << 0x30) < 1) {
    uVar1 = 0x8000;
  }
  if (uVar7 == (long)(short)uVar3) {
    uVar1 = uVar7;
  }
  param_2[5] = (short)uVar1;
  sVar2 = param_1[6];
  sVar9 = 0x3f;
  if ((long)sVar2 < 5) {
    sVar9 = 0;
  }
  if (0xfffffffffffeffff < (long)sVar2 - 0x8004U) {
    sVar9 = sVar2 + 0x3c;
  }
  lVar5 = (long)(short)(sVar9 << 10 | 0x2aa);
  lVar8 = lVar5 * 0x7ade;
  if (lVar8 < -0x4000) {
    uVar6 = lVar5 * -0x7ade - 0x4001U >> 0xf ^ 0xffffffffffffffff;
  }
  else {
    uVar6 = lVar8 + 0x4000U >> 0xf;
  }
  uVar3 = (uVar6 & 0xffff) << 1;
  uVar7 = -(uVar6 >> 0xf & 1) & 0xfffffffffffe0000 | uVar3;
  uVar1 = 0x7fff;
  if ((long)(uVar6 << 0x30) < 1) {
    uVar1 = 0x8000;
  }
  if (uVar7 == (long)(short)uVar3) {
    uVar1 = uVar7;
  }
  param_2[6] = (short)uVar1;
  sVar2 = param_1[7];
  sVar9 = 0x3f;
  if ((long)sVar2 < 5) {
    sVar9 = 0;
  }
  if (0xfffffffffffeffff < (long)sVar2 - 0x8004U) {
    sVar9 = sVar2 + 0x3c;
  }
  sVar2 = 0x7fff;
  if ((short)(sVar9 * 0x400) < 0x770f) {
    sVar2 = sVar9 * 0x400 + 0x8f0;
  }
  lVar5 = (long)sVar2 * 0x740c;
  if (lVar5 < -0x4000) {
    uVar6 = (long)sVar2 * -0x740c - 0x4001U >> 0xf ^ 0xffffffffffffffff;
  }
  else {
    uVar6 = lVar5 + 0x4000U >> 0xf;
  }
  uVar3 = (uVar6 & 0xffff) << 1;
  uVar7 = -(uVar6 >> 0xf & 1) & 0xfffffffffffe0000 | uVar3;
  uVar1 = 0x7fff;
  if ((long)(uVar6 << 0x30) < 1) {
    uVar1 = 0x8000;
  }
  if (uVar7 == (long)(short)uVar3) {
    uVar1 = uVar7;
  }
  param_2[7] = (short)uVar1;
  return;
}

