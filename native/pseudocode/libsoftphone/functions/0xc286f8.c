// rea decompile_all
// name: FUN_00c286f8
// address: 0xc286f8
// body: available
// range: 0xc286f8-0xc28b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c286f8(long param_1,undefined8 *param_2,char param_3)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  int iVar7;
  void *pvVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined1 *local_120;
  undefined8 uStack_118;
  undefined4 *local_108;
  long *local_100;
  undefined1 *local_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [28];
  char local_9c [4];
  char *local_98;
  undefined4 local_90;
  byte *local_88;
  undefined4 local_80;
  byte *local_78;
  undefined8 local_70;
  
  if (*(long *)(param_1 + 8) == 0) {
    return 0;
  }
  local_9c[0] = param_3;
  FUN_00f1a4e0(auStack_b8);
  if (*(int *)(param_2 + 5) != 0) {
    puVar16 = (undefined8 *)param_2[4];
    puVar17 = puVar16 + (long)*(int *)(param_2 + 5) * 6;
    do {
                    /* try { // try from 00c28770 to 00c28777 has its CatchHandler @ 00c28d84 */
      pvVar8 = operator_new(0x30);
      uStack_118 = 0;
      local_108 = &DAT_002bc31a;
      if ((undefined4 *)*puVar16 != (undefined4 *)0x0) {
        local_108 = (undefined4 *)*puVar16;
      }
                    /* try { // try from 00c28798 to 00c287a3 has its CatchHandler @ 00c28d8c */
      local_120 = (undefined1 *)((long)&uStack_118 + 4);
      local_100._0_4_ = *(undefined4 *)(puVar16 + 1);
      FUN_01237b7c(&local_120,&local_108);
      puVar6 = local_120;
      local_70 = 0;
      local_108 = &DAT_002bc31a;
      if ((undefined4 *)puVar16[2] != (undefined4 *)0x0) {
        local_108 = (undefined4 *)puVar16[2];
      }
      local_100 = (long *)CONCAT44(local_100._4_4_,*(undefined4 *)(puVar16 + 3));
                    /* try { // try from 00c287c4 to 00c287cf has its CatchHandler @ 00c28d94 */
      local_78 = (byte *)((long)&local_70 + 4);
      FUN_01237b7c(&local_78,&local_108);
      if (*(uint *)((long)puVar16 + 0x24) < 3) {
        uVar11 = *(uint *)(&DAT_002d5468 + (long)(int)*(uint *)((long)puVar16 + 0x24) * 4);
      }
      else {
        uVar11 = 0;
      }
      if (*(int *)(puVar16 + 4) == 1) {
        uVar11 = uVar11 | 1;
      }
      else if (*(int *)(puVar16 + 4) == 0) {
        uVar11 = uVar11 | 2;
      }
      switch(*(undefined4 *)(puVar16 + 5)) {
      case 0:
        uVar11 = uVar11 | 0x100;
        break;
      case 1:
        uVar11 = uVar11 | 0x200;
        break;
      case 2:
        uVar11 = uVar11 | 0x600;
        break;
      case 3:
        uVar11 = uVar11 | 0xa00;
        break;
      case 4:
        uVar11 = uVar11 | 0xe00;
      }
                    /* try { // try from 00c2884c to 00c2885b has its CatchHandler @ 00c28da0 */
      FUN_00f1aae0(pvVar8,puVar6,local_78,uVar11,1);
      FUN_0121c8d0(&local_78);
      FUN_0121c8d0(&local_120);
                    /* try { // try from 00c2886c to 00c28877 has its CatchHandler @ 00c28d98 */
      FUN_00f1a628(auStack_b8,pvVar8);
      puVar16 = puVar16 + 6;
    } while (puVar16 != puVar17);
  }
                    /* try { // try from 00c28884 to 00c2888b has its CatchHandler @ 00c28bf8 */
  pvVar8 = operator_new(0x30);
  puVar5 = PTR_u___docType_0141b548;
  local_120 = (undefined1 *)((long)&uStack_118 + 4);
  local_108 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_108 = (undefined4 *)*param_2;
  }
  uStack_118 = 0;
                    /* try { // try from 00c288c4 to 00c288cf has its CatchHandler @ 00c28bf0 */
  local_100._0_4_ = *(undefined4 *)(param_2 + 1);
  FUN_01237b7c(&local_120,&local_108);
                    /* try { // try from 00c288d4 to 00c288e7 has its CatchHandler @ 00c28be8 */
  FUN_00f1aae0(pvVar8,puVar5,local_120,0x111,1);
  FUN_0121c8d0(&local_120);
                    /* try { // try from 00c288f0 to 00c288fb has its CatchHandler @ 00c28be0 */
  FUN_00f1a628(auStack_b8,pvVar8);
                    /* try { // try from 00c288fc to 00c28903 has its CatchHandler @ 00c28bd8 */
  pvVar8 = operator_new(0x30);
  puVar5 = PTR_u___docUniqueKey_0141b538;
  local_120 = (undefined1 *)((long)&uStack_118 + 4);
  local_100._0_4_ = *(undefined4 *)(param_2 + 3);
  local_108 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    local_108 = (undefined4 *)param_2[2];
  }
  uStack_118 = 0;
                    /* try { // try from 00c28934 to 00c2893f has its CatchHandler @ 00c28bd0 */
  FUN_01237b7c(&local_120,&local_108);
                    /* try { // try from 00c28944 to 00c28957 has its CatchHandler @ 00c28bc8 */
  FUN_00f1aae0(pvVar8,puVar5,local_120,0x111,1);
  FUN_0121c8d0(&local_120);
                    /* try { // try from 00c28960 to 00c2896b has its CatchHandler @ 00c28bc0 */
  FUN_00f1a628(auStack_b8,pvVar8);
  local_c8 = (undefined1 *)((long)&uStack_c0 + 4);
  local_108 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    local_108 = (undefined4 *)param_2[2];
  }
  uStack_c0 = 0;
  local_100 = (long *)CONCAT44(local_100._4_4_,*(undefined4 *)(param_2 + 3));
                    /* try { // try from 00c28990 to 00c2899b has its CatchHandler @ 00c28bb0 */
  FUN_01237b7c(&local_c8,&local_108);
                    /* try { // try from 00c2899c to 00c289b7 has its CatchHandler @ 00c28c00 */
  lVar9 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar9 + 0x4700) + 0x18))(&local_78,lVar9 + 0x4700);
  uVar11 = (uint)local_70;
  if (1 < (int)(uint)local_70) {
    uVar11 = 2;
  }
  uVar12 = (ulong)uVar11;
  if (uVar11 == 0) {
LAB_00c28a44:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)local_70) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)local_70 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00c28a58;
  }
  else {
    pbVar13 = local_78;
    pbVar14 = &DAT_00278081;
    do {
      uVar12 = uVar12 - 1;
      bVar3 = *pbVar13;
      bVar4 = *pbVar14;
      uVar11 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar11 = (uint)bVar3;
      }
      uVar15 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar15 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar15 <= uVar11) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar11 != uVar15) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar12 != 0));
    if (*pcVar2 == '\0') goto LAB_00c28a44;
LAB_00c28a58:
    if (((uint)local_70 != 1) || (*local_78 != 0x31)) goto LAB_00c28ab8;
  }
  local_90 = 0x41;
  local_98 = "[LuceneIndex] Lucene::IndexWriter::doAddDocument(), replace: %{}\n";
                    /* try { // try from 00c28a80 to 00c28a8f has its CatchHandler @ 00c28b7c */
  FUN_008e2144(&local_88,&local_98,local_9c);
  local_78 = (byte *)&DAT_002bc31a;
  if (local_88 != (byte *)0x0) {
    local_78 = local_88;
  }
  local_70 = CONCAT44(local_70._4_4_,local_80);
                    /* try { // try from 00c28aa8 to 00c28aaf has its CatchHandler @ 00c28b68 */
  FUN_00c30fe4(&local_78);
  FUN_0121c4d4(&local_88);
LAB_00c28ab8:
  if (local_9c[0] == '\0') {
                    /* try { // try from 00c28b28 to 00c28b2f has its CatchHandler @ 00c28c00 */
    FUN_00f3e07c(*(undefined8 *)(param_1 + 8),auStack_b8,*(undefined8 *)(param_1 + 0x10));
  }
  else {
                    /* try { // try from 00c28ac0 to 00c28ac7 has its CatchHandler @ 00c28bac */
    plVar10 = operator_new(0x40);
                    /* try { // try from 00c28ad4 to 00c28adb has its CatchHandler @ 00c28b98 */
    FUN_00f5b27c(plVar10,PTR_u___docUniqueKey_0141b538,local_c8,1);
    local_108 = (undefined4 *)((ulong)local_108 & 0xffffffffffffff00);
                    /* try { // try from 00c28aec to 00c28af7 has its CatchHandler @ 00c28b84 */
    local_100 = plVar10;
    FUN_00f3e354(*(undefined8 *)(param_1 + 8),plVar10,auStack_b8,*(undefined8 *)(param_1 + 0x10));
                    /* try { // try from 00c28afc to 00c28aff has its CatchHandler @ 00c28b80 */
    iVar7 = FUN_00f7c3dc(plVar10 + 1);
    if (iVar7 == 0) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  FUN_0121c8d0(&local_c8);
  FUN_00f1a534(auStack_b8);
  return 1;
}

