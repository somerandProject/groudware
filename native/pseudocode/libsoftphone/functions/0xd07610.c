// rea decompile_all
// name: FUN_00d07610
// address: 0xd07610
// body: available
// range: 0xd07610-0xd07adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d079ac) */
/* WARNING: Removing unreachable block (ram,0x00d079c8) */
/* WARNING: Removing unreachable block (ram,0x00d079d4) */
/* WARNING: Removing unreachable block (ram,0x00d079dc) */
/* WARNING: Removing unreachable block (ram,0x00d079f8) */
/* WARNING: Removing unreachable block (ram,0x00d07a04) */
/* WARNING: Removing unreachable block (ram,0x00d07a0c) */
/* WARNING: Removing unreachable block (ram,0x00d07a28) */
/* WARNING: Removing unreachable block (ram,0x00d07a34) */
/* WARNING: Removing unreachable block (ram,0x00d07a3c) */
/* WARNING: Removing unreachable block (ram,0x00d07a58) */
/* WARNING: Removing unreachable block (ram,0x00d07a64) */
/* WARNING: Removing unreachable block (ram,0x00d07a6c) */
/* WARNING: Removing unreachable block (ram,0x00d07a88) */
/* WARNING: Removing unreachable block (ram,0x00d07a94) */
/* WARNING: Removing unreachable block (ram,0x00d07a9c) */
/* WARNING: Removing unreachable block (ram,0x00d07ab4) */

long FUN_00d07610(long param_1,long param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  int local_70 [8];
  char *local_50;
  int local_48;
  
  FUN_00d066f0(local_70);
  local_50 = (char *)((ulong)local_70 | 4);
  local_48 = local_70[0] + -1;
  uVar4 = FUN_0121b4a8(&local_50);
  lVar6 = param_2 + 0x20;
  local_48 = 9;
  local_50 = "Bandwidth";
                    /* try { // try from 00d07674 to 00d0767f has its CatchHandler @ 00d07bf8 */
  lVar5 = FUN_008ad5b4(lVar6,&local_50);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  bVar2 = *(char *)(param_1 + 0x10) != '\0';
  local_50 = "No";
  if (bVar2) {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (bVar2) {
    local_48 = 3;
  }
                    /* try { // try from 00d076dc to 00d076e3 has its CatchHandler @ 00d07be4 */
  uVar4 = FUN_0121b4a8(&local_50);
  local_50 = "SetComplexity";
  local_48 = 0xd;
                    /* try { // try from 00d076fc to 00d07707 has its CatchHandler @ 00d07bd8 */
  lVar5 = FUN_008ad5b4(lVar6,&local_50);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_50 = "Complexity";
  local_48 = 10;
                    /* try { // try from 00d07750 to 00d07763 has its CatchHandler @ 00d07c50 */
  uVar4 = FUN_008ad5b4(lVar6,&local_50);
  FUN_0121e980(uVar4,uVar1);
  bVar2 = *(char *)(param_1 + 0x11) != '\0';
  local_50 = "No";
  if (bVar2) {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (bVar2) {
    local_48 = 3;
  }
                    /* try { // try from 00d07780 to 00d07787 has its CatchHandler @ 00d07bd4 */
  uVar4 = FUN_0121b4a8(&local_50);
  local_50 = "SetBitRate";
  local_48 = 10;
                    /* try { // try from 00d077a0 to 00d077ab has its CatchHandler @ 00d07bcc */
  lVar5 = FUN_008ad5b4(lVar6,&local_50);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  local_50 = "BitRateInBitsPerSecond";
  local_48 = 0x16;
                    /* try { // try from 00d077f4 to 00d07807 has its CatchHandler @ 00d07c04 */
  uVar4 = FUN_008ad5b4(lVar6,&local_50);
  FUN_0121e980(uVar4,uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  local_50 = "ExpectedPacketLossInPercents";
  local_48 = 0x1c;
                    /* try { // try from 00d07820 to 00d07833 has its CatchHandler @ 00d07c00 */
  uVar4 = FUN_008ad5b4(lVar6,&local_50);
  FUN_0121e980(uVar4,uVar1);
  bVar2 = *(char *)(param_1 + 0x12) != '\0';
  local_50 = "No";
  if (bVar2) {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (bVar2) {
    local_48 = 3;
  }
                    /* try { // try from 00d07850 to 00d07857 has its CatchHandler @ 00d07bc8 */
  uVar4 = FUN_0121b4a8(&local_50);
  local_50 = "UseInbandFec";
  local_48 = 0xc;
                    /* try { // try from 00d07870 to 00d0787b has its CatchHandler @ 00d07b84 */
  lVar5 = FUN_008ad5b4(lVar6,&local_50);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  bVar2 = *(char *)(param_1 + 0x13) != '\0';
  local_50 = "No";
  if (bVar2) {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (bVar2) {
    local_48 = 3;
  }
                    /* try { // try from 00d078c8 to 00d078cf has its CatchHandler @ 00d07b70 */
  uVar4 = FUN_0121b4a8(&local_50);
  local_50 = "UseDtx";
  local_48 = 6;
                    /* try { // try from 00d078e8 to 00d078f3 has its CatchHandler @ 00d07b30 */
  lVar5 = FUN_008ad5b4(lVar6,&local_50);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  bVar2 = *(char *)(param_1 + 0x13) != '\0';
  local_50 = "No";
  if (bVar2) {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (bVar2) {
    local_48 = 3;
  }
                    /* try { // try from 00d07940 to 00d07947 has its CatchHandler @ 00d07b1c */
  uVar4 = FUN_0121b4a8(&local_50);
  local_50 = "UseVbr";
  local_48 = 6;
                    /* try { // try from 00d07960 to 00d0796b has its CatchHandler @ 00d07adc */
  lVar6 = FUN_008ad5b4(lVar6,&local_50);
  lVar5 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar8 = (void *)(lVar5 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  return param_2;
}

