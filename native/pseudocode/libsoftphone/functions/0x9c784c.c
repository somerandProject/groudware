// rea decompile_all
// name: FUN_009c784c
// address: 0x9c784c
// body: available
// range: 0x9c784c-0x9c7bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009c784c(undefined8 param_1,long *param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  void *pvVar9;
  undefined4 uVar10;
  ulong uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  byte *local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  lVar6 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar6 + 0x32f0) + 0x18))(&local_130,lVar6 + 0x32f0);
  uVar5 = (uint)uStack_128;
  if (1 < (int)(uint)uStack_128) {
    uVar5 = 2;
  }
  uVar11 = (ulong)uVar5;
  if (uVar5 == 0) {
LAB_009c791c:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_128) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)uStack_128 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      return 2;
    }
  }
  else {
    pbVar13 = local_130;
    pbVar14 = &DAT_00278081;
    do {
      uVar11 = uVar11 - 1;
      bVar3 = *pbVar13;
      bVar4 = *pbVar14;
      uVar5 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar5 = (uint)bVar3;
      }
      uVar15 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar15 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar15 <= uVar5) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar5 != uVar15) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') break;
      pbVar13 = pbVar13 + 1;
      pbVar14 = pbVar14 + 1;
    } while (uVar11 != 0);
    if (*pcVar2 == '\0') goto LAB_009c791c;
  }
  if (((uint)uStack_128 == 1) && (*local_130 == 0x31)) {
    return 2;
  }
  uVar7 = FUN_00bb88d4();
  puVar12 = *(undefined4 **)(*param_2 + 0x58);
  local_68 = *(undefined4 *)(*param_2 + 0x60);
  local_70 = &DAT_002bc31a;
  if (puVar12 != (undefined4 *)0x0) {
    local_70 = puVar12;
  }
  lVar6 = FUN_009cd33c(uVar7,&local_70);
  if (lVar6 != 0) {
    uStack_128 = _DAT_0145a790;
    local_130 = DAT_0145a788;
    uVar5 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_130,0xffffffff);
    if (((int)uVar5 < 0) ||
       (lVar8 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar5 * 8), lVar8 == 0)) {
      lVar8 = FUN_0122c33c();
    }
    if ((*(int *)(*(char **)(lVar8 + 8) + -4) == 1) && (**(char **)(lVar8 + 8) == '1')) {
      return 2;
    }
  }
  lVar8 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar8 + 0x1ea8) + 0x18))(&local_130,lVar8 + 0x1ea8);
  uVar5 = (uint)uStack_128;
  if (1 < (int)(uint)uStack_128) {
    uVar5 = 2;
  }
  uVar11 = (ulong)uVar5;
  if (uVar5 == 0) {
LAB_009c7a6c:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_128) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)uStack_128 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_009c7a80;
  }
  else {
    pbVar13 = local_130;
    pbVar14 = &DAT_00278081;
    do {
      uVar11 = uVar11 - 1;
      bVar3 = *pbVar13;
      bVar4 = *pbVar14;
      uVar5 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar5 = (uint)bVar3;
      }
      uVar15 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar15 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar15 <= uVar5) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar5 != uVar15) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') break;
      pbVar13 = pbVar13 + 1;
      pbVar14 = pbVar14 + 1;
    } while (uVar11 != 0);
    if (*pcVar2 == '\0') goto LAB_009c7a6c;
LAB_009c7a80:
    if (((uint)uStack_128 != 1) || (*local_130 != 0x31)) {
      return 0;
    }
  }
  FUN_0096b83c(&local_130,*(undefined8 *)(*param_2 + 0x80));
  if (lVar6 != 0) {
                    /* try { // try from 009c7aa8 to 009c7aaf has its CatchHandler @ 009c7bf0 */
    pvVar9 = operator_new(0x18);
                    /* try { // try from 009c7ab4 to 009c7ab7 has its CatchHandler @ 009c7be0 */
    FUN_009c821c();
    uStack_58 = _DAT_0145a7a0;
    local_60 = DAT_0145a798;
                    /* try { // try from 009c7ad0 to 009c7b0f has its CatchHandler @ 009c7bfc */
    uVar5 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_60,0xffffffff);
    if (((int)uVar5 < 0) ||
       (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar5 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    FUN_009c8264(pvVar9,lVar6);
    uVar11 = FUN_009c8b30(pvVar9,param_1,&local_130);
    FUN_009c7c54((long)pvVar9 + 8);
    operator_delete(pvVar9);
    if ((uVar11 & 1) != 0) {
      uVar10 = 3;
      goto LAB_009c7b54;
    }
  }
                    /* try { // try from 009c7b38 to 009c7b47 has its CatchHandler @ 009c7bf4 */
  uVar7 = FUN_00bb8560();
  uVar11 = FUN_009c8b30(uVar7,param_1,&local_130);
  uVar10 = 4;
  if ((uVar11 & 1) == 0) {
    uVar10 = 1;
  }
LAB_009c7b54:
  FUN_006b7208(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(&local_130);
  return uVar10;
}

