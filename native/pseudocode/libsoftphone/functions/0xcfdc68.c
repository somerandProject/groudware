// rea decompile_all
// name: FUN_00cfdc68
// address: 0xcfdc68
// body: available
// range: 0xcfdc68-0xcfdeaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cfde48) */
/* WARNING: Removing unreachable block (ram,0x00cfde60) */

void FUN_00cfdc68(long param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  void *pvVar17;
  undefined1 auVar18 [16];
  undefined8 local_70;
  undefined4 local_68;
  undefined2 local_64;
  long local_60 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  lVar8 = FUN_0122add0(*param_2 + 0x10);
  uStack_48 = param_3[1];
  local_50 = *param_3;
  FUN_00ce50f0(lVar8,&local_50);
  uStack_38 = param_4[1];
  local_40 = (char *)*param_4;
  local_60[0] = FUN_0121b4a8(&local_40);
                    /* try { // try from 00cfdcc0 to 00cfdccb has its CatchHandler @ 00cfdef0 */
  FUN_00ce5924(lVar8,local_60);
  if (*(int *)(local_60[0] + -4) != 0) {
    pvVar17 = (void *)(local_60[0] + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar17);
    if (iVar7 == 1) {
      operator_delete__(pvVar17);
    }
  }
  lVar9 = *param_2;
  FUN_00ce54fc(&local_40);
  lVar9 = FUN_008f6710(lVar9 + 0x20,&local_40);
  pbVar12 = *(byte **)(lVar9 + 8);
  uVar3 = *(uint *)(param_1 + 200);
  uVar4 = *(uint *)(pbVar12 + -4);
  pbVar13 = (byte *)&DAT_002bc31a;
  if (pbVar12 != (byte *)0x0) {
    pbVar13 = pbVar12;
  }
  uVar15 = uVar3;
  if ((int)uVar4 <= (int)uVar3) {
    uVar15 = uVar4;
  }
  uVar14 = (ulong)uVar15;
  if (uVar15 != 0) {
    pbVar12 = *(byte **)(param_1 + 0xc0);
    do {
      uVar14 = uVar14 - 1;
      bVar5 = *pbVar13;
      bVar6 = *pbVar12;
      uVar15 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar15 = (uint)bVar5;
      }
      uVar16 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar16 = (uint)bVar6;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar16 <= uVar15) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar15 != uVar16) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar12 = pbVar12 + 1, uVar14 != 0));
    if (*pcVar2 != '\0') goto LAB_00cfde74;
  }
  pcVar1 = &DAT_002cdcd4;
  if ((int)uVar3 <= (int)uVar4) {
    pcVar1 = "\x01";
  }
  pcVar2 = "";
  if (uVar4 != uVar3) {
    pcVar2 = pcVar1;
  }
  if (*pcVar2 == '\0') {
    auVar18 = FUN_012373e8();
    local_70 = auVar18._0_8_;
    local_68 = auVar18._8_4_;
    local_64 = auVar18._12_2_;
    FUN_01221fa0(local_60,&local_70);
                    /* try { // try from 00cfdddc to 00cfdde3 has its CatchHandler @ 00cfdee0 */
    uVar10 = FUN_0121b69c(local_60);
    uStack_38 = CONCAT44(uStack_38._4_4_,0x10);
    local_40 = "xd:last-modified";
                    /* try { // try from 00cfde00 to 00cfde07 has its CatchHandler @ 00cfdeb0 */
    lVar9 = FUN_008ad5b4(lVar8 + 0x20,&local_40);
    lVar11 = *(long *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = uVar10;
    if (*(int *)(lVar11 + -4) != 0) {
      pvVar17 = (void *)(lVar11 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar17);
      if (iVar7 == 1) {
        operator_delete__(pvVar17);
      }
    }
    FUN_0121c4d4(local_60);
  }
LAB_00cfde74:
  FUN_00ced7cc(param_2 + 3,lVar8);
  FUN_00cf05b8(*(undefined8 *)(param_1 + 8),param_2 + 3,lVar8);
  FUN_00cec8e8(*(undefined8 *)(param_1 + 8));
  return;
}

