// rea decompile_all
// name: FUN_00d04de8
// address: 0xd04de8
// body: available
// range: 0xd04de8-0xd04f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d04de8(undefined8 *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_24;
  
  iVar5 = *param_2;
  iVar6 = param_2[1];
  param_1[3] = 0;
  local_24 = 0;
  uVar9 = MP_INT_ABS(0x14 - iVar6);
  uVar10 = MP_INT_ABS(10 - iVar6);
  uVar2 = uVar9;
  if (uVar9 >= uVar10) {
    uVar2 = uVar10;
  }
  uVar7 = 0x28 - iVar6;
  uVar1 = -uVar7;
  if (-1 < (int)uVar7) {
    uVar1 = uVar7;
  }
  uVar7 = uVar1;
  if (uVar2 <= uVar1) {
    uVar7 = uVar2;
  }
  uVar3 = 2;
  if (uVar2 <= uVar1) {
    uVar3 = (ulong)(uVar9 < uVar10);
  }
  uVar9 = 0x3c - iVar6;
  uVar2 = -uVar9;
  if (-1 < (int)uVar9) {
    uVar2 = uVar9;
  }
  uVar4 = 3;
  if (uVar7 <= uVar2) {
    uVar4 = uVar3;
  }
  iVar6 = 0xfd8;
  if (0 < iVar5) {
    iVar6 = iVar5 + -0x28;
  }
  *(int *)(param_1 + 1) = (param_2[9] * *(int *)(&DAT_002cf660 + uVar4 * 4)) / 1000;
  *(int *)((long)param_1 + 0xc) = iVar6;
  iVar5 = param_2[9];
  *param_1 = &PTR_FUN_013e4a50;
  *(int *)(param_1 + 2) = iVar5;
  uVar8 = opus_encoder_create(iVar5,1,0x800,&local_24);
  iVar5 = param_2[0xd];
  param_1[3] = uVar8;
  if ((char)iVar5 != '\0') {
    opus_encoder_ctl(uVar8,0xfaa,param_2[10]);
  }
  if (*(char *)((long)param_2 + 0x35) != '\0') {
    opus_encoder_ctl(param_1[3],0xfa2,param_2[0xb]);
  }
  opus_encoder_ctl(param_1[3],0xfac,*(undefined1 *)((long)param_2 + 0x36));
  opus_encoder_ctl(param_1[3],0xfae,param_2[0xc]);
  opus_encoder_ctl(param_1[3],0xfb0,*(undefined1 *)((long)param_2 + 0x37));
  opus_encoder_ctl(param_1[3],0xfa6,(char)param_2[0xe]);
  return;
}

