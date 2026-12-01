// rea decompile_all
// name: FUN_0110d118
// address: 0x110d118
// body: available
// range: 0x110d118-0x110d8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0110d118(long *param_1,long param_2,long *param_3)

{
  char *pcVar1;
  short *psVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  short *psVar14;
  long lVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  ulong uVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  void *pvVar27;
  ulong uVar28;
  undefined *puVar29;
  ulong uVar30;
  undefined1 *local_140;
  undefined8 uStack_138;
  undefined4 *local_130;
  undefined8 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  int local_108;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined8 uStack_70;
  
  plVar8 = operator_new(0x30);
                    /* try { // try from 0110d150 to 0110d153 has its CatchHandler @ 0110d928 */
  FUN_0122c3b8();
  puVar13 = (undefined8 *)*param_3;
  *param_1 = (long)plVar8;
  if (2 < *(int *)(puVar13 + 1)) {
    psVar14 = (short *)*puVar13;
    psVar2 = (short *)&DAT_002bc31a;
    if (psVar14 != (short *)0x0) {
      psVar2 = psVar14;
    }
    if (*psVar2 == 0x4953 && (char)psVar2[1] == 'P') {
      local_108 = 8;
      local_110 = "Response";
                    /* try { // try from 0110d790 to 0110d797 has its CatchHandler @ 0110d8f4 */
      lVar9 = FUN_0121b4a8(&local_110);
      lVar15 = *plVar8;
      *plVar8 = lVar9;
      if (*(int *)(lVar15 + -4) != 0) {
        pvVar27 = (void *)(lVar15 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar27);
        if (iVar6 == 1) {
          operator_delete__(pvVar27);
        }
      }
      pvVar27 = (void *)*param_1;
                    /* try { // try from 0110d7d0 to 0110d7d7 has its CatchHandler @ 0110d91c */
      uVar10 = FUN_0110cc84(pvVar27,*param_3);
      if ((uVar10 & 1) == 0) {
        local_78 = (char *)((long)&uStack_70 + 4);
        uStack_70 = 0;
                    /* try { // try from 0110d7e8 to 0110d813 has its CatchHandler @ 0110d8f0 */
        uVar11 = FUN_0108f990(0);
        FUN_01092b54(&local_110,"/builds/master/acrobits/ali/src/ali_net_sip_layer_message.cpp",
                     0x9410000003d,&local_78,0,uVar11);
        FUN_0121c4d4(&local_78);
        pcVar1 = local_110;
        if (local_110 != (char *)0x0) {
          local_78 = (char *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          uStack_d8 = 3;
          local_e0 = &DAT_0029b1fb;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_88 = (undefined *)0x0;
          uStack_80 = 0;
          local_a0 = &DAT_0029b1fb;
                    /* try { // try from 0110d850 to 0110d8b3 has its CatchHandler @ 0110d8f8 */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          pcVar1 = pcVar1 + 0x40;
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(pcVar1,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_b8 = 0x54;
          local_c0 = 
          "ali::network::sip::layer::message::parser::parse_header\nFailed to parse status line.";
          local_d0 = local_88;
          FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
          FUN_0117dc58(pcVar1,&local_e0);
          local_88 = &DAT_0029b1fb;
          uStack_70 = CONCAT44(uStack_70._4_4_,0xb);
          local_78 = "Status Line";
          uStack_80 = 3;
                    /* try { // try from 0110d8d8 to 0110d8e7 has its CatchHandler @ 0110d8ec */
          FUN_008ad3f0(&local_110,&local_78,&local_88,*param_3);
        }
        goto LAB_0110d370;
      }
      goto LAB_0110d1fc;
    }
  }
  local_108 = 7;
  local_110 = "Request";
                    /* try { // try from 0110d1b0 to 0110d1b7 has its CatchHandler @ 0110d918 */
  lVar9 = FUN_0121b4a8(&local_110);
  lVar15 = *plVar8;
  *plVar8 = lVar9;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar27 = (void *)(lVar15 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar27);
    if (iVar6 == 1) {
      operator_delete__(pvVar27);
    }
  }
  pvVar27 = (void *)*param_1;
                    /* try { // try from 0110d1f0 to 0110d1f7 has its CatchHandler @ 0110d91c */
  uVar10 = FUN_0110cf0c(pvVar27,*param_3);
  if ((uVar10 & 1) == 0) {
    local_78 = (char *)((long)&uStack_70 + 4);
    uStack_70 = 0;
                    /* try { // try from 0110d270 to 0110d29b has its CatchHandler @ 0110d908 */
    uVar11 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/ali/src/ali_net_sip_layer_message.cpp",
                 0x94e0000003d,&local_78,0,uVar11);
    FUN_0121c4d4(&local_78);
    pcVar1 = local_110;
    if (local_110 != (char *)0x0) {
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 0110d2d8 to 0110d33b has its CatchHandler @ 0110d93c */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      pcVar1 = pcVar1 + 0x40;
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(pcVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x55;
      local_c0 = 
      "ali::network::sip::layer::message::parser::parse_header\nFailed to parse request line.";
      local_d0 = local_88;
      FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
      FUN_0117dc58(pcVar1,&local_e0);
      local_88 = &DAT_0029b1fb;
      uStack_70 = CONCAT44(uStack_70._4_4_,0xc);
      local_78 = "Request Line";
      uStack_80 = 3;
                    /* try { // try from 0110d360 to 0110d36f has its CatchHandler @ 0110d8fc */
      FUN_008ad3f0(&local_110,&local_78,&local_88,*param_3);
    }
LAB_0110d370:
    FUN_0109275c(&local_110);
    *param_1 = 0;
    FUN_0122c6f4(pvVar27);
    operator_delete(pvVar27);
    return;
  }
LAB_0110d1fc:
  local_120 = "Headers";
  local_118 = 7;
                    /* try { // try from 0110d218 to 0110d223 has its CatchHandler @ 0110d904 */
  uVar11 = FUN_0081a9b4((long)pvVar27 + 0x10,&local_120);
  local_130 = (undefined4 *)((long)&local_128 + 4);
  local_140 = (undefined1 *)((long)&uStack_138 + 4);
  local_128 = 0;
  uStack_138 = 0;
  if ((int)param_3[1] == 1) {
LAB_0110d250:
    FUN_0121c4d4(&local_140);
    FUN_0121c4d4(&local_130);
    return;
  }
  uVar10 = 1;
LAB_0110d3e0:
  puVar13 = (undefined8 *)(*param_3 + uVar10 * 0x10);
  puVar17 = (undefined4 *)*puVar13;
  uVar19 = *(uint *)(puVar13 + 1);
  puVar3 = &DAT_002bc31a;
  if (puVar17 != (undefined4 *)0x0) {
    puVar3 = puVar17;
  }
  if (uVar19 != 0) {
    iVar6 = 0;
    uVar30 = 0;
    iVar16 = -1;
    iVar24 = 1;
    uVar26 = (ulong)(uVar19 - 1);
    uVar28 = (ulong)uVar19;
    do {
      iVar25 = (int)uVar26;
      if (*(char *)((long)puVar3 + uVar30) == ':') {
        uVar7 = (uint)uVar30;
        if (uVar19 != uVar7) {
          if (uVar7 != 0) {
            uVar20 = 0;
            goto LAB_0110d458;
          }
          uVar20 = 0;
          goto LAB_0110d488;
        }
        break;
      }
      uVar30 = uVar30 + 1;
      iVar16 = iVar16 + -1;
      iVar6 = iVar6 + 1;
      uVar26 = (ulong)(iVar25 - 1);
      iVar24 = iVar24 + 1;
      uVar28 = (ulong)((int)uVar28 - 1);
    } while (uVar19 != uVar30);
  }
  goto LAB_0110d3d0;
  while (uVar20 = uVar20 + 1, uVar30 != uVar20) {
LAB_0110d458:
    uVar23 = (uint)*(byte *)((long)puVar3 + uVar20);
    if ((uVar23 != 0x20 && 3 < uVar23 - 9) && (uVar23 == 0x20 || uVar23 - 9 != 4))
    goto LAB_0110d488;
  }
  uVar20 = uVar30 & 0xffffffff;
LAB_0110d488:
  iVar18 = (int)uVar20;
  iVar16 = iVar18 + iVar16;
  local_110 = (char *)((long)puVar3 + (long)iVar18);
  lVar9 = (long)iVar18 - (long)iVar6;
  pbVar22 = (byte *)((long)puVar3 + (long)iVar6 + -1);
  do {
    if (lVar9 == 0) {
      local_108 = 0;
      goto LAB_0110d4d4;
    }
    pbVar21 = pbVar22 + -1;
    bVar4 = *pbVar22;
    iVar16 = iVar16 + 1;
    lVar9 = lVar9 + 1;
    pbVar22 = pbVar21;
  } while ((bVar4 == 0x20) || (bVar4 - 9 < 5));
  local_108 = -iVar16;
LAB_0110d4d4:
                    /* try { // try from 0110d4dc to 0110d4e7 has its CatchHandler @ 0110d968 */
  FUN_0121cc9c(&local_130,&local_110);
  if (uVar19 - 1 == uVar7) {
    uVar20 = 0;
  }
  else {
    uVar20 = 0;
    do {
      uVar23 = (uint)*(byte *)((long)puVar3 + uVar20 + (long)iVar24);
      if ((uVar23 != 0x20 && 3 < uVar23 - 9) && (uVar23 == 0x20 || uVar23 - 9 != 4))
      goto LAB_0110d54c;
      uVar20 = uVar20 + 1;
    } while (uVar26 != uVar20);
    uVar20 = (uVar19 - 1) - uVar30 & 0xffffffff;
  }
LAB_0110d54c:
  iVar6 = (int)uVar20;
  local_108 = (int)uVar28 - iVar6;
  local_110 = (char *)((long)puVar3 + (long)iVar6 + (long)(int)(uVar7 + 1));
  lVar9 = (long)iVar6 - (long)iVar25;
  pbVar22 = (byte *)((long)puVar3 + (long)iVar25 + (long)iVar24 + -1);
  do {
    if (lVar9 == 0) {
      local_108 = 0;
      break;
    }
    pbVar21 = pbVar22 + -1;
    bVar4 = *pbVar22;
    local_108 = local_108 + -1;
    lVar9 = lVar9 + 1;
    pbVar22 = pbVar21;
  } while ((bVar4 == 0x20) || (bVar4 - 9 < 5));
                    /* try { // try from 0110d5a8 to 0110d5b3 has its CatchHandler @ 0110d964 */
  FUN_0121cc9c(&local_140,&local_110);
  uVar30 = 0;
  do {
    uVar19 = (uint)local_128;
    uVar26 = local_128 & 0xffffffff;
    puVar29 = (&PTR_s_Accept_013f4550)[uVar30 * 3];
    puVar3 = &DAT_002bc31a;
    if (local_130 != (undefined4 *)0x0) {
      puVar3 = local_130;
    }
                    /* try { // try from 0110d5e0 to 0110d5eb has its CatchHandler @ 0110d99c */
    uVar7 = __strlen_chk(puVar29,0xffffffffffffffff);
    if (uVar19 == (uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU))) {
      do {
        if (uVar26 == 0) goto LAB_0110d63c;
        bVar4 = *(byte *)((long)puVar3 + (uVar26 - 1));
        bVar5 = puVar29[uVar26 - 1];
        uVar26 = uVar26 - 1;
        uVar19 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar19 = (uint)bVar4;
        }
        uVar7 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar7 = (uint)bVar5;
        }
      } while (uVar19 == uVar7);
    }
    uVar30 = uVar30 + 1;
  } while (uVar30 != 0x4a);
LAB_0110d63c:
                    /* try { // try from 0110d654 to 0110d65f has its CatchHandler @ 0110d960 */
  uVar30 = (*(code *)(&PTR_FUN_013f4558)[(uVar30 & 0xffffffff) * 3])
                     (param_2 + ((long)(&DAT_013f4560)[(uVar30 & 0xffffffff) * 3] >> 1),uVar11,
                      &local_130,&local_140);
  if ((uVar30 & 1) == 0) {
    uStack_70 = 0;
    local_78 = (char *)((long)&uStack_70 + 4);
                    /* try { // try from 0110d66c to 0110d697 has its CatchHandler @ 0110d950 */
    uVar12 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/ali/src/ali_net_sip_layer_message.cpp",
                 0x9740000003d,&local_78,0,uVar12);
    FUN_0121c4d4(&local_78);
    pcVar1 = local_110;
    if (local_110 != (char *)0x0) {
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_e0 = &DAT_0029b1fb;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 0110d6d4 to 0110d737 has its CatchHandler @ 0110d970 */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      pcVar1 = pcVar1 + 0x40;
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(pcVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_d0 = local_88;
      local_c0 = "ali::network::sip::layer::message::parser::parse_header\nFailed to parse header.";
      local_b8 = 0x4f;
      FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
      FUN_0117dc58(pcVar1,&local_e0);
      local_78 = "Header";
      uStack_70 = CONCAT44(uStack_70._4_4_,6);
      local_88 = &DAT_0029b1fb;
      uStack_80 = 3;
                    /* try { // try from 0110d768 to 0110d777 has its CatchHandler @ 0110d900 */
      FUN_008ad3f0(&local_110,&local_78,&local_88,*param_3 + uVar10 * 0x10);
    }
    FUN_0109275c(&local_110);
  }
LAB_0110d3d0:
  uVar10 = uVar10 + 1;
  if (uVar10 == *(uint *)(param_3 + 1)) goto LAB_0110d250;
  goto LAB_0110d3e0;
}

