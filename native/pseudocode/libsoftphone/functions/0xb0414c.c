// rea decompile_all
// name: FUN_00b0414c
// address: 0xb0414c
// body: available
// range: 0xb0414c-0xb04aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b04a5c) */
/* WARNING: Removing unreachable block (ram,0x00b04a70) */

void FUN_00b0414c(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  void *pvVar19;
  undefined4 *local_208;
  undefined4 local_200;
  undefined4 *local_1f8;
  undefined4 local_1f0;
  undefined4 *local_1e8;
  undefined4 local_1e0;
  undefined4 *local_1d8;
  undefined4 local_1d0;
  undefined4 *local_1c8;
  undefined4 local_1c0;
  undefined4 *local_1b8;
  undefined4 local_1b0;
  undefined4 *local_1a8;
  undefined4 local_1a0;
  undefined4 *local_198;
  undefined4 local_190;
  undefined4 *local_188;
  undefined4 local_180;
  undefined4 *local_178;
  undefined4 local_170;
  undefined4 *local_168;
  undefined4 local_160;
  undefined4 *local_158;
  undefined4 local_150;
  undefined4 *local_148;
  undefined4 local_140;
  undefined4 *local_138;
  undefined4 local_130;
  byte *local_128;
  uint local_120;
  byte *local_118;
  uint local_110;
  byte *local_108;
  uint local_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined5 local_98;
  undefined3 uStack_93;
  undefined5 uStack_90;
  byte *local_88;
  undefined8 local_80;
  byte *local_78;
  uint local_70;
  
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  *(undefined1 *)((long)param_1 + 0x5c) = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  *(undefined1 *)((long)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[10] = (undefined1 *)((long)param_1 + 0x5c);
  param_1[0xe] = 0;
  param_1[8] = (undefined1 *)((long)param_1 + 0x4c);
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  *(undefined1 *)((long)param_1 + 0x94) = 0;
  param_1[0xc] = (undefined1 *)((long)param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x10) = 0xb4;
  param_1[0x11] = (undefined1 *)((long)param_1 + 0x94);
  plVar11 = *(long **)(param_2 + 8);
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined8 *)((long)param_1 + 0x75) = 0;
  *(undefined1 *)((long)param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x13] = (undefined1 *)((long)param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
                    /* try { // try from 00b04264 to 00b042a3 has its CatchHandler @ 00b04ba0 */
  (**(code **)(*(long *)(*plVar11 + 0x4dd8) + 0x18))(&local_108,*plVar11 + 0x4dd8);
  iVar7 = FUN_009cbc30(&local_108);
  if (iVar7 < 1) {
    uVar8 = 0;
  }
  else {
    (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4dd8) + 0x18))
              (&local_108,**(long **)(param_2 + 8) + 0x4dd8);
    uVar8 = FUN_009cbc30(&local_108);
  }
                    /* try { // try from 00b042cc to 00b042f7 has its CatchHandler @ 00b04b9c */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4b58) + 0x18))
            (&local_88,**(long **)(param_2 + 8) + 0x4b58);
  local_78 = local_88;
  local_88 = (byte *)0x0;
  local_70 = (int)local_80;
  local_80 = local_80 & 0xffffffff00000000;
  FUN_0121c414(&local_128,&local_78);
  local_118 = (byte *)&DAT_002bc31a;
  if (local_128 != (byte *)0x0) {
    local_118 = local_128;
  }
  local_110 = local_120;
                    /* try { // try from 00b04330 to 00b0435b has its CatchHandler @ 00b04b94 */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4bf8) + 0x18))
            (&local_88,**(long **)(param_2 + 8) + 0x4bf8);
  local_78 = local_88;
  local_88 = (byte *)0x0;
  local_70 = (int)local_80;
  local_80 = local_80 & 0xffffffff00000000;
  FUN_0121c414(&local_148,&local_78);
  local_138 = &DAT_002bc31a;
  if (local_148 != (undefined4 *)0x0) {
    local_138 = local_148;
  }
  local_130 = local_140;
                    /* try { // try from 00b0438c to 00b043b7 has its CatchHandler @ 00b04b8c */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4c48) + 0x18))
            (&local_88,**(long **)(param_2 + 8) + 0x4c48);
  local_78 = local_88;
  local_88 = (byte *)0x0;
  local_70 = (int)local_80;
  local_80 = local_80 & 0xffffffff00000000;
  FUN_0121c414(&local_168,&local_78);
  local_158 = &DAT_002bc31a;
  if (local_168 != (undefined4 *)0x0) {
    local_158 = local_168;
  }
  local_150 = local_160;
                    /* try { // try from 00b043e8 to 00b04413 has its CatchHandler @ 00b04b84 */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4c98) + 0x18))
            (&local_88,**(long **)(param_2 + 8) + 0x4c98);
  local_78 = local_88;
  local_88 = (byte *)0x0;
  local_70 = (int)local_80;
  local_80 = local_80 & 0xffffffff00000000;
  FUN_0121c414(&local_188,&local_78);
  local_178 = &DAT_002bc31a;
  if (local_188 != (undefined4 *)0x0) {
    local_178 = local_188;
  }
  local_170 = local_180;
                    /* try { // try from 00b04448 to 00b04473 has its CatchHandler @ 00b04b5c */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4ba8) + 0x18))
            (&local_88,**(long **)(param_2 + 8) + 0x4ba8);
  local_78 = local_88;
  local_88 = (byte *)0x0;
  local_70 = (int)local_80;
  local_80 = local_80 & 0xffffffff00000000;
  FUN_0121c414(&local_1a8,&local_78);
  local_198 = &DAT_002bc31a;
  if (local_1a8 != (undefined4 *)0x0) {
    local_198 = local_1a8;
  }
  local_190 = local_1a0;
  uVar9 = FUN_00800a8c(&local_198);
                    /* try { // try from 00b044b0 to 00b044db has its CatchHandler @ 00b04b4c */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4ce8) + 0x18))
            (&local_88,**(long **)(param_2 + 8) + 0x4ce8);
  local_78 = local_88;
  local_88 = (byte *)0x0;
  local_70 = (int)local_80;
  local_80 = local_80 & 0xffffffff00000000;
  FUN_0121c414(&local_1c8,&local_78);
  local_1b8 = &DAT_002bc31a;
  if (local_1c8 != (undefined4 *)0x0) {
    local_1b8 = local_1c8;
  }
  local_1b0 = local_1c0;
                    /* try { // try from 00b0450c to 00b04537 has its CatchHandler @ 00b04b3c */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4d38) + 0x18))
            (&local_88,**(long **)(param_2 + 8) + 0x4d38);
  local_78 = local_88;
  local_88 = (byte *)0x0;
  local_70 = (int)local_80;
  local_80 = local_80 & 0xffffffff00000000;
  FUN_0121c414(&local_1e8,&local_78);
  local_1d8 = &DAT_002bc31a;
  if (local_1e8 != (undefined4 *)0x0) {
    local_1d8 = local_1e8;
  }
  local_1d0 = local_1e0;
                    /* try { // try from 00b0456c to 00b04597 has its CatchHandler @ 00b04b2c */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4d88) + 0x18))
            (&local_88,**(long **)(param_2 + 8) + 0x4d88);
  local_78 = local_88;
  local_88 = (byte *)0x0;
  local_70 = (int)local_80;
  local_80 = local_80 & 0xffffffff00000000;
  FUN_0121c414(&local_208,&local_78);
  local_1f8 = &DAT_002bc31a;
  if (local_208 != (undefined4 *)0x0) {
    local_1f8 = local_208;
  }
  local_1f0 = local_200;
                    /* try { // try from 00b045b8 to 00b045eb has its CatchHandler @ 00b04b10 */
  FUN_00800870(&local_108,&local_118,&local_138,&local_158,&local_178,uVar9,uVar8,&local_1b8,
               &local_1d8,&local_1f8,0);
  FUN_0121cd54(param_1,&local_108,0,0x7fffffff);
  FUN_0121cd54(param_1 + 2,auStack_f8,0,0x7fffffff);
  FUN_0121cd54(param_1 + 4,auStack_e8,0,0x7fffffff);
  FUN_0121cd54(param_1 + 6,auStack_d8,0,0x7fffffff);
  FUN_0121cd54(param_1 + 8,auStack_c8,0,0x7fffffff);
  FUN_0121cd54(param_1 + 10,auStack_b8,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xc,auStack_a8,0,0x7fffffff);
  param_1[0xe] = CONCAT35(uStack_93,local_98);
  *(ulong *)((long)param_1 + 0x75) = CONCAT53(uStack_90,uStack_93);
  FUN_0121c4d4(auStack_a8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_d8);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(&local_108);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(&local_1e8);
  FUN_0121c4d4(&local_1c8);
  FUN_0121c4d4(&local_1a8);
  FUN_0121c4d4(&local_188);
  FUN_0121c4d4(&local_168);
  FUN_0121c4d4(&local_148);
  FUN_0121c4d4(&local_128);
                    /* try { // try from 00b04730 to 00b04743 has its CatchHandler @ 00b04ba0 */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4f18) + 0x18))
            (&local_108,**(long **)(param_2 + 8) + 0x4f18);
  uVar8 = FUN_009cbc30(&local_108);
  plVar11 = *(long **)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x10) = uVar8;
                    /* try { // try from 00b04760 to 00b0478b has its CatchHandler @ 00b04b28 */
  (**(code **)(*(long *)(*plVar11 + 0x4e28) + 0x18))(&local_78,*plVar11 + 0x4e28);
  local_100 = local_70;
  local_108 = local_78;
  local_78 = (byte *)0x0;
  local_70 = 0;
  FUN_0121c414(&local_88,&local_108);
  FUN_0121cd54(param_1 + 0x11,&local_88,0,0x7fffffff);
  FUN_0121c4d4(&local_88);
                    /* try { // try from 00b047c0 to 00b047eb has its CatchHandler @ 00b04b24 */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4e78) + 0x18))
            (&local_78,**(long **)(param_2 + 8) + 0x4e78);
  local_100 = local_70;
  local_108 = local_78;
  local_78 = (byte *)0x0;
  local_70 = 0;
  FUN_0121c414(&local_88,&local_108);
  FUN_0121cd54(param_1 + 0x13,&local_88,0,0x7fffffff);
  FUN_0121c4d4(&local_88);
                    /* try { // try from 00b04820 to 00b04827 has its CatchHandler @ 00b04ba0 */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4f68) + 0x18))
            (&local_108,**(long **)(param_2 + 8) + 0x4f68);
  uVar14 = local_100;
  if (1 < (int)local_100) {
    uVar14 = 2;
  }
  uVar15 = (ulong)uVar14;
  if (uVar14 == 0) {
LAB_00b048b8:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_100) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_100 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      bVar6 = true;
      goto LAB_00b048f0;
    }
  }
  else {
    pbVar16 = local_108;
    pbVar17 = &DAT_00278081;
    do {
      uVar15 = uVar15 - 1;
      bVar4 = *pbVar16;
      bVar5 = *pbVar17;
      uVar14 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar14 = (uint)bVar4;
      }
      uVar18 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar18 = (uint)bVar5;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar18 <= uVar14) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar14 != uVar18) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar16 = pbVar16 + 1, pbVar17 = pbVar17 + 1, uVar15 != 0));
    if (*pcVar2 == '\0') goto LAB_00b048b8;
  }
  if (local_100 == 1) {
    bVar6 = *local_108 == 0x31;
  }
  else {
    bVar6 = false;
  }
LAB_00b048f0:
  plVar11 = *(long **)(param_2 + 8);
  *(bool *)(param_1 + 0x17) = bVar6;
                    /* try { // try from 00b0490c to 00b04937 has its CatchHandler @ 00b04b20 */
  (**(code **)(*(long *)(*plVar11 + 0x4ec8) + 0x18))(&local_78,*plVar11 + 0x4ec8);
  local_100 = local_70;
  local_108 = local_78;
  local_78 = (byte *)0x0;
  local_70 = 0;
  FUN_0121c414(&local_128,&local_108);
  local_88 = (byte *)0x0;
  local_80 = 0;
  local_108 = (byte *)&DAT_002bc31a;
  if (local_128 != (byte *)0x0) {
    local_108 = local_128;
  }
  local_78 = &DAT_0028a274;
  local_100 = local_120;
  local_70 = 1;
                    /* try { // try from 00b04968 to 00b0497f has its CatchHandler @ 00b04b00 */
  FUN_0121bea4(&local_88,&local_108,&local_78,0x7fffffff,1);
  FUN_0121c4d4(&local_128);
  if ((int)local_80 != 0) {
    pbVar17 = local_88 + (long)(int)local_80 * 0x10;
    pbVar16 = local_88;
    do {
      uVar14 = *(uint *)(pbVar16 + 8);
      pbVar3 = (byte *)&DAT_002bc31a;
      if (*(byte **)pbVar16 != (byte *)0x0) {
        pbVar3 = *(byte **)pbVar16;
      }
      if (uVar14 == 0) {
        uVar15 = 0;
LAB_00b049e8:
        uVar18 = (uint)uVar15;
        if (uVar18 != uVar14) {
          local_100 = uVar14 - (uVar18 + 1);
          local_108 = pbVar3 + (int)(uVar18 + 1);
                    /* try { // try from 00b04a04 to 00b04a0b has its CatchHandler @ 00b04bd8 */
          uVar10 = FUN_0121b4a8(&local_108);
                    /* try { // try from 00b04a18 to 00b04a23 has its CatchHandler @ 00b04ba8 */
          local_108 = pbVar3;
          local_100 = uVar18;
          lVar13 = FUN_008ad5b4(param_1 + 0x15,&local_108);
          lVar12 = *(long *)(lVar13 + 8);
          *(undefined8 *)(lVar13 + 8) = uVar10;
          if (*(int *)(lVar12 + -4) != 0) {
            pvVar19 = (void *)(lVar12 + -8);
            iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
            if (iVar7 == 1) {
              operator_delete__(pvVar19);
            }
          }
        }
      }
      else {
        uVar15 = 0;
        do {
          if (pbVar3[uVar15] == 0x3d) goto LAB_00b049e8;
          uVar15 = uVar15 + 1;
        } while (uVar14 != uVar15);
      }
      pbVar16 = pbVar16 + 0x10;
    } while (pbVar16 != pbVar17);
    if ((int)local_80 != 0) {
      iVar7 = (int)local_80 + -1;
      local_80 = CONCAT44(local_80._4_4_,iVar7);
      FUN_0121c4d4(local_88 + (long)iVar7 * 0x10);
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        lVar13 = (long)(int)local_80;
        local_80._4_4_ = (int)(local_80 >> 0x20);
        local_80 = CONCAT44(local_80._4_4_,(int)(lVar13 + -1));
        FUN_0121c4d4(local_88 + (lVar13 + -1) * 0x10);
      }
    }
  }
  if (local_80._4_4_ != 0) {
    memset(local_88,0,(long)local_80._4_4_ << 4);
  }
  if (local_88 != (byte *)0x0) {
    operator_delete__(local_88);
  }
  return;
}

