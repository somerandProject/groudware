// rea decompile_all
// name: FUN_00e0c514
// address: 0xe0c514
// body: available
// range: 0xe0c514-0xe0cc93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e0ca34) */
/* WARNING: Removing unreachable block (ram,0x00e0ca4c) */
/* WARNING: Removing unreachable block (ram,0x00e0c7d0) */
/* WARNING: Removing unreachable block (ram,0x00e0c7e8) */
/* WARNING: Removing unreachable block (ram,0x00e0c60c) */
/* WARNING: Removing unreachable block (ram,0x00e0c624) */
/* WARNING: Removing unreachable block (ram,0x00e0c6fc) */
/* WARNING: Removing unreachable block (ram,0x00e0c714) */
/* WARNING: Removing unreachable block (ram,0x00e0c968) */
/* WARNING: Removing unreachable block (ram,0x00e0c980) */
/* WARNING: Removing unreachable block (ram,0x00e0cb7c) */
/* WARNING: Removing unreachable block (ram,0x00e0cb94) */
/* WARNING: Removing unreachable block (ram,0x00e0cc50) */
/* WARNING: Removing unreachable block (ram,0x00e0cc68) */

void FUN_00e0c514(long *param_1,int param_2,undefined8 *param_3,undefined8 *param_4,uint param_5)

{
  byte bVar1;
  undefined4 *__s1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  ulong uVar13;
  char *pcVar14;
  ulong uVar15;
  ulong uVar16;
  void *pvVar17;
  char *pcVar18;
  long lVar19;
  undefined4 uVar20;
  uint5 uVar21;
  undefined8 in_d3;
  ulong uVar22;
  undefined4 uVar23;
  uint5 uVar24;
  undefined8 in_d4;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  undefined4 *local_f8;
  undefined4 local_f0;
  undefined1 auStack_e8 [16];
  char *local_d8;
  undefined4 local_d0;
  int local_c8;
  undefined4 uStack_c4;
  int local_c0;
  undefined6 local_bc;
  undefined2 uStack_b6;
  undefined6 uStack_b4;
  undefined *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined4 local_80;
  char *local_78;
  int local_70;
  undefined4 uStack_6c;
  
  lVar19 = *(long *)(*param_1 + (long)param_2 * 8);
  local_88 = &DAT_002b0821;
  local_80 = 3;
  lVar7 = FUN_0081a9b4(lVar19 + 0x10,&local_88);
  local_90 = *(undefined4 *)(param_3 + 1);
  local_98 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_98 = (undefined4 *)*param_3;
  }
  FUN_010bba50(&local_78,param_3,&local_98);
                    /* try { // try from 00e0c59c to 00e0c5a3 has its CatchHandler @ 00e0cd7c */
  uVar8 = FUN_0121b69c(&local_78);
  lVar10 = lVar7 + 0x20;
  local_c0 = 4;
  local_c8 = 0x29e439;
  uStack_c4 = 0;
                    /* try { // try from 00e0c5c0 to 00e0c5cb has its CatchHandler @ 00e0cd4c */
  lVar9 = FUN_008ad5b4(lVar10,&local_c8);
  lVar11 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar11 + -4) != 0) {
    pvVar17 = (void *)(lVar11 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar17);
    if (iVar5 == 1) {
      operator_delete__(pvVar17);
    }
  }
  FUN_0121c4d4(&local_78);
  if (*(int *)(param_3 + 1) != 0) {
    local_a8 = &DAT_0029e439;
    local_a0 = 4;
    lVar9 = FUN_008ad5b4(lVar10,&local_a8);
    puVar12 = *(undefined4 **)(lVar9 + 8);
    iVar5 = *(int *)(param_3 + 1);
    iVar6 = puVar12[-1];
    __s1 = &DAT_002bc31a;
    if (puVar12 != (undefined4 *)0x0) {
      __s1 = puVar12;
    }
    puVar12 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      puVar12 = (undefined4 *)*param_3;
    }
    if ((iVar6 != iVar5) || ((iVar6 != 0 && (iVar6 = memcmp(__s1,puVar12,(long)iVar6), iVar6 != 0)))
       ) {
      local_c8 = (int)puVar12;
      uStack_c4 = (undefined4)((ulong)puVar12 >> 0x20);
      local_c0 = iVar5;
      uVar8 = FUN_0121b4a8(&local_c8);
      local_c8 = 0x2c443c;
      uStack_c4 = 0;
      local_c0 = 9;
                    /* try { // try from 00e0c6b8 to 00e0c6c3 has its CatchHandler @ 00e0cc94 */
      lVar9 = FUN_008ad5b4(lVar10,&local_c8);
      lVar11 = *(long *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 8) = uVar8;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar17 = (void *)(lVar11 + -8);
        iVar5 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar5 == 1) {
          operator_delete__(pvVar17);
        }
      }
    }
  }
  if (*(short *)((long)param_3 + 0x24) == 0) {
    local_70 = 0;
    pcVar18 = (char *)0x0;
  }
  else {
    pcVar18 = (char *)((ulong)&local_c8 | 4);
    local_bc = 0;
    uStack_c4 = 0;
    local_c0 = 0;
    uStack_b6 = 0;
    uStack_b4 = 0;
    local_c8 = 1;
                    /* try { // try from 00e0c744 to 00e0c74f has its CatchHandler @ 00e0cc9c */
    FUN_0104f968(&local_c8,*(short *)((long)param_3 + 0x24));
    local_70 = local_c8 + -1;
  }
  uStack_6c = 0;
                    /* try { // try from 00e0c76c to 00e0c773 has its CatchHandler @ 00e0cd48 */
  local_78 = pcVar18;
  uVar8 = FUN_0121b4a8(&local_78);
  local_78 = "port";
  local_70 = 4;
                    /* try { // try from 00e0c78c to 00e0c797 has its CatchHandler @ 00e0cd14 */
  lVar9 = FUN_008ad5b4(lVar10,&local_78);
  lVar11 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar11 + -4) != 0) {
    pvVar17 = (void *)(lVar11 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar17);
    if (iVar5 == 1) {
      operator_delete__(pvVar17);
    }
  }
  iVar5 = *(int *)(param_4 + 1);
  lVar9 = (long)iVar5;
  pcVar18 = (char *)*param_4;
  if (iVar5 == 0) {
    local_70 = 0;
    goto LAB_00e0c8f4;
  }
  lVar11 = lVar9;
  if (iVar5 - 1U < 3) {
LAB_00e0c8c0:
    do {
      bVar3 = pcVar18[lVar11 + -1];
      lVar9 = lVar11 + -1;
      bVar1 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        bVar1 = bVar3;
      }
      pcVar18[lVar11 + -1] = bVar1;
      lVar11 = lVar9;
    } while ((int)lVar9 != 0);
  }
  else {
    uVar16 = (ulong)(iVar5 - 1U) + 1;
    uVar13 = uVar16 & 0x1fffffffc;
    lVar11 = lVar9 - uVar13;
    pcVar14 = pcVar18 + lVar9 + -2;
    uVar15 = uVar13;
    do {
      uVar15 = uVar15 - 4;
      uVar20 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),pcVar14[1]);
      uVar21 = CONCAT14(*pcVar14,uVar20);
      uVar22 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar21);
      uVar23 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),pcVar14[-1]);
      uVar24 = CONCAT14(pcVar14[-2],uVar23);
      uVar25 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar24);
      uVar26 = (ulong)uVar21 & 0xff000000ff;
      uVar27 = (ulong)uVar24 & 0xff000000ff;
      in_d3 = NEON_rev64(uVar22 ^ (uVar22 ^ (CONCAT44((int)(uVar22 >> 0x20),uVar20) | 0x2000000020))
                                  & CONCAT44(-(uint)((int)(uVar26 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar26 - 0x41U < 0x1a)),4);
      in_d4 = NEON_rev64(uVar25 ^ (uVar25 ^ (CONCAT44((int)(uVar25 >> 0x20),uVar23) | 0x2000000020))
                                  & CONCAT44(-(uint)((int)(uVar27 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar27 - 0x41U < 0x1a)),4);
      *pcVar14 = (char)in_d3;
      pcVar14[-2] = (char)in_d4;
      pcVar14[1] = (char)((ulong)in_d3 >> 0x20);
      pcVar14[-1] = (char)((ulong)in_d4 >> 0x20);
      pcVar14 = pcVar14 + -4;
    } while (uVar15 != 0);
    if (uVar16 != uVar13) goto LAB_00e0c8c0;
  }
  pcVar18 = (char *)*param_4;
  local_70 = *(int *)(param_4 + 1);
LAB_00e0c8f4:
  local_78 = "";
  if (pcVar18 != (char *)0x0) {
    local_78 = pcVar18;
  }
  uVar8 = FUN_0121b4a8(&local_78);
  local_78 = "transport";
  local_70 = 9;
                    /* try { // try from 00e0c924 to 00e0c92f has its CatchHandler @ 00e0cd00 */
  lVar10 = FUN_008ad5b4(lVar10,&local_78);
  lVar9 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar8;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar17 = (void *)(lVar9 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar17);
    if (iVar5 == 1) {
      operator_delete__(pvVar17);
    }
  }
  lVar7 = lVar7 + 0x10;
  local_d8 = "Params";
  local_d0 = 6;
  lVar10 = FUN_0081a9b4(lVar7,&local_d8);
  local_f0 = *(undefined4 *)(param_4 + 1);
  local_f8 = &DAT_002bc31a;
  if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
    local_f8 = (undefined4 *)*param_4;
  }
  FUN_0113b720(auStack_e8,&local_f8);
                    /* try { // try from 00e0c9d8 to 00e0c9df has its CatchHandler @ 00e0ccf4 */
  uVar8 = FUN_0121b69c(auStack_e8);
  local_78 = "transport";
  local_70 = 9;
                    /* try { // try from 00e0c9f4 to 00e0c9fb has its CatchHandler @ 00e0ccc4 */
  lVar10 = FUN_008ad5b4(lVar10 + 0x20,&local_78);
  lVar9 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar8;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar17 = (void *)(lVar9 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar17);
    if (iVar5 == 1) {
      operator_delete__(pvVar17);
    }
  }
  FUN_0121c4d4(auStack_e8);
  if ((param_5 >> 8 & 1) == 0) {
    local_118 = "Params";
    local_110 = 6;
    lVar7 = FUN_0081a9b4(lVar7,&local_118);
    lVar10 = *(long *)(lVar7 + 0x20);
    uVar2 = *(uint *)(lVar7 + 0x28);
    if (uVar2 == 0) {
      uVar16 = 0;
LAB_00e0cba8:
      if ((uint)uVar16 != uVar2) {
        FUN_008f9df0((long *)(lVar7 + 0x20),uVar16 & 0xffffffff,1);
      }
    }
    else {
      uVar16 = 0;
      do {
        pvVar17 = (void *)**(undefined8 **)(lVar10 + uVar16 * 8);
        iVar6 = *(int *)((long)pvVar17 + -4);
        bVar4 = iVar6 == 2;
        iVar5 = iVar6;
        if (1 < iVar6) {
          iVar5 = 2;
        }
        if (iVar5 != 0) {
          iVar5 = memcmp(pvVar17,&DAT_00288e33,(long)iVar5);
          bVar4 = false;
          if (iVar5 == 0) {
            bVar4 = iVar6 == 2;
          }
        }
        if (bVar4) goto LAB_00e0cba8;
        uVar16 = uVar16 + 1;
      } while (uVar2 != uVar16);
    }
  }
  else {
    local_108 = "Params";
    local_100 = 6;
    lVar7 = FUN_0081a9b4(lVar7,&local_108);
    local_78 = "";
    local_70 = 0;
    uVar8 = FUN_0121b4a8(&local_78);
    local_78 = "lr";
    local_70 = 2;
                    /* try { // try from 00e0cb2c to 00e0cb37 has its CatchHandler @ 00e0cc98 */
    lVar7 = FUN_008ad5b4(lVar7 + 0x20,&local_78);
    lVar10 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar8;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar17 = (void *)(lVar10 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar17);
      if (iVar5 == 1) {
        operator_delete__(pvVar17);
      }
    }
  }
  bVar4 = (param_5 & 1) != 0;
  local_78 = "";
  if (bVar4) {
    local_78 = "outbound-proxy";
  }
  local_70 = 0;
  if (bVar4) {
    local_70 = 0xe;
  }
  uVar8 = FUN_0121b4a8(&local_78);
  local_78 = "role";
  local_70 = 4;
                    /* try { // try from 00e0cc04 to 00e0cc0f has its CatchHandler @ 00e0ccb0 */
  lVar7 = FUN_008ad5b4(lVar19 + 0x20,&local_78);
  lVar19 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar8;
  if (*(int *)(lVar19 + -4) != 0) {
    pvVar17 = (void *)(lVar19 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar17);
    if (iVar5 == 1) {
      operator_delete__(pvVar17);
    }
  }
  return;
}

