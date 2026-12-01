// rea decompile_all
// name: FUN_00ddb5e4
// address: 0xddb5e4
// body: available
// range: 0xddb5e4-0xddbba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ddb5e4(long param_1,long *param_2)

{
  long *plVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  undefined4 *puVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined1 *puVar18;
  ulong uVar19;
  ulong uVar20;
  undefined4 uVar21;
  uint5 uVar22;
  undefined8 in_d3;
  ulong uVar23;
  undefined4 uVar24;
  uint5 uVar25;
  undefined8 in_d4;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar8 = *(uint *)(param_1 + 0x6bc);
  iVar7 = (*(int *)(param_1 + 0x6b8) - uVar8) + 0x80;
  iVar14 = (int)uVar8 % 0x80;
  iVar4 = 0x80 - iVar14;
  if (iVar7 <= 0x80 - iVar14) {
    iVar4 = iVar7;
  }
  uVar11 = uVar8;
  if ((iVar4 == 0) &&
     (iVar7 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar7, iVar7 == 0x80)) {
    uVar11 = uVar8 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar8 = uVar8 - 1;
    if (-1 < (int)uVar11) {
      uVar8 = uVar11;
    }
    iVar14 = uVar11 - (uVar8 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar14 * 8 + 0x6c0) = "replacesMatch";
  *(uint *)(param_1 + 0x6bc) = uVar11 + 1;
  iVar7 = (int)param_2[1];
  lVar17 = (long)iVar7;
  if (iVar7 != 0) {
    lVar15 = *param_2;
    lVar12 = lVar17;
    if (2 < iVar7 - 1U) {
      uVar20 = (ulong)(iVar7 - 1U) + 1;
      uVar16 = uVar20 & 0x1fffffffc;
      lVar12 = lVar17 - uVar16;
      puVar18 = (undefined1 *)(lVar17 + lVar15 + -2);
      uVar19 = uVar16;
      do {
        uVar19 = uVar19 - 4;
        uVar21 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar18[1]);
        uVar22 = CONCAT14(*puVar18,uVar21);
        uVar23 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar22);
        uVar24 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar18[-1]);
        uVar25 = CONCAT14(puVar18[-2],uVar24);
        uVar26 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar25);
        uVar27 = (ulong)uVar22 & 0xff000000ff;
        uVar28 = (ulong)uVar25 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar23 ^ (uVar23 ^ (CONCAT44((int)(uVar23 >> 0x20),uVar21) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar27 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar27 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar26 ^ (uVar26 ^ (CONCAT44((int)(uVar26 >> 0x20),uVar24) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar28 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar28 - 0x41U < 0x1a)),4);
        *puVar18 = (char)in_d3;
        puVar18[-2] = (char)in_d4;
        puVar18[1] = (char)((ulong)in_d3 >> 0x20);
        puVar18[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar18 = puVar18 + -4;
      } while (uVar19 != 0);
      if (uVar20 == uVar16) goto LAB_00ddb778;
    }
    lVar15 = lVar15 + -1;
    do {
      bVar5 = *(byte *)(lVar15 + lVar12);
      lVar17 = lVar12 + -1;
      bVar2 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        bVar2 = bVar5;
      }
      *(byte *)(lVar15 + lVar12) = bVar2;
      lVar12 = lVar17;
    } while ((int)lVar17 != 0);
  }
LAB_00ddb778:
  lVar17 = *(long *)(param_1 + 0x5c8);
  if (lVar17 != 0) {
    iVar7 = *(int *)(lVar17 + 0x10);
    puVar13 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar17 + 8) != (undefined4 *)0x0) {
      puVar13 = *(undefined4 **)(lVar17 + 8);
    }
    puVar3 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*param_2;
    }
    if (iVar7 != (int)param_2[1]) {
      return false;
    }
    if (iVar7 == 0) {
      return true;
    }
    iVar7 = memcmp(puVar13,puVar3,(long)iVar7);
    return iVar7 == 0;
  }
  local_80 = (undefined4 *)((long)&local_78 + 4);
  local_78 = 0;
  if (*(uint *)(param_1 + 0x100) < 2) {
    plVar1 = (long *)(param_1 + 0x670);
    local_70 = "From";
    local_68 = 4;
                    /* try { // try from 00ddb7f8 to 00ddb807 has its CatchHandler @ 00ddbbbc */
    uVar8 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
    if (((int)uVar8 < 0) || (lVar17 = *(long *)(*plVar1 + (ulong)uVar8 * 8), lVar17 == 0))
    goto LAB_00ddbb34;
    local_68 = 2;
    local_70 = "To";
                    /* try { // try from 00ddb82c to 00ddb83b has its CatchHandler @ 00ddbbb8 */
    uVar8 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
    if (((int)uVar8 < 0) || (lVar12 = *(long *)(*plVar1 + (ulong)uVar8 * 8), lVar12 == 0))
    goto LAB_00ddbb34;
    local_68 = 7;
    local_70 = "Call-ID";
                    /* try { // try from 00ddb860 to 00ddb86f has its CatchHandler @ 00ddbbb4 */
    uVar8 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
    if (((int)uVar8 < 0) || (lVar15 = *(long *)(*plVar1 + (ulong)uVar8 * 8), lVar15 == 0))
    goto LAB_00ddbb34;
    plVar1 = (long *)(lVar17 + 0x10);
    local_70 = "Params";
    local_68 = 6;
                    /* try { // try from 00ddb898 to 00ddb8a7 has its CatchHandler @ 00ddbbb0 */
    uVar8 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
    if (((int)uVar8 < 0) || (lVar17 = *(long *)(*plVar1 + (ulong)uVar8 * 8), lVar17 == 0))
    goto LAB_00ddbb34;
    plVar1 = (long *)(lVar12 + 0x10);
    local_70 = "Params";
    local_68 = 6;
                    /* try { // try from 00ddb8c8 to 00ddb8d7 has its CatchHandler @ 00ddbbac */
    uVar8 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
    if (((int)uVar8 < 0) || (lVar12 = *(long *)(*plVar1 + (ulong)uVar8 * 8), lVar12 == 0))
    goto LAB_00ddbb34;
    uVar8 = *(uint *)(lVar17 + 0x28);
    lVar17 = *(long *)(lVar17 + 0x20);
    if (uVar8 != 0) {
      uVar20 = 0;
      do {
        pvVar9 = (void *)**(undefined8 **)(lVar17 + uVar20 * 8);
        iVar4 = *(int *)((long)pvVar9 + -4);
        bVar6 = iVar4 == 3;
        iVar7 = iVar4;
        if (2 < iVar4) {
          iVar7 = 3;
        }
        if (iVar7 != 0) {
          iVar7 = memcmp(pvVar9,&DAT_0027999c,(long)iVar7);
          bVar6 = false;
          if (iVar7 == 0) {
            bVar6 = iVar4 == 3;
          }
        }
        if (bVar6) goto LAB_00ddb958;
        uVar20 = uVar20 + 1;
      } while (uVar8 != uVar20);
      goto LAB_00ddbb34;
    }
    uVar20 = 0;
LAB_00ddb958:
    if (((uint)uVar20 == uVar8) ||
       (lVar17 = *(long *)(lVar17 + (long)(int)(uint)uVar20 * 8), lVar17 == 0)) goto LAB_00ddbb34;
    uVar8 = *(uint *)(lVar12 + 0x28);
    lVar12 = *(long *)(lVar12 + 0x20);
    if (uVar8 != 0) {
      uVar20 = 0;
      do {
        pvVar9 = (void *)**(undefined8 **)(lVar12 + uVar20 * 8);
        iVar4 = *(int *)((long)pvVar9 + -4);
        bVar6 = iVar4 == 3;
        iVar7 = iVar4;
        if (2 < iVar4) {
          iVar7 = 3;
        }
        if (iVar7 != 0) {
          iVar7 = memcmp(pvVar9,&DAT_0027999c,(long)iVar7);
          bVar6 = false;
          if (iVar7 == 0) {
            bVar6 = iVar4 == 3;
          }
        }
        if (bVar6) goto LAB_00ddb9c8;
        uVar20 = uVar20 + 1;
      } while (uVar8 != uVar20);
      goto LAB_00ddbb34;
    }
    uVar20 = 0;
LAB_00ddb9c8:
    if (((uint)uVar20 == uVar8) ||
       (lVar12 = *(long *)(lVar12 + (long)(int)(uint)uVar20 * 8), lVar12 == 0)) goto LAB_00ddbb34;
    puVar13 = *(undefined4 **)(lVar15 + 8);
    local_90 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_90 = puVar13;
    }
    local_88 = puVar13[-1];
                    /* try { // try from 00ddb9f8 to 00ddba43 has its CatchHandler @ 00ddbba8 */
    uVar10 = FUN_0121d03c(&local_80,&local_90);
    puVar13 = *(undefined4 **)(lVar17 + 8);
    local_a0 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_a0 = puVar13;
    }
    local_98 = puVar13[-1];
    uVar10 = FUN_0121d03c(uVar10,&local_a0);
    puVar13 = *(undefined4 **)(lVar12 + 8);
    local_b0 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_b0 = puVar13;
    }
    local_a8 = puVar13[-1];
    FUN_0121d03c(uVar10,&local_b0);
    lVar17 = (long)(int)local_78;
    if ((int)local_78 != 0) {
      lVar12 = lVar17;
      if (2 < (int)local_78 - 1U) {
        uVar20 = (ulong)((int)local_78 - 1U) + 1;
        uVar16 = uVar20 & 0x1fffffffc;
        lVar12 = lVar17 - uVar16;
        puVar18 = (undefined1 *)((long)local_80 + lVar17 + -2);
        uVar19 = uVar16;
        do {
          uVar19 = uVar19 - 4;
          uVar21 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar18[1]);
          uVar22 = CONCAT14(*puVar18,uVar21);
          uVar23 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar22);
          uVar24 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar18[-1]);
          uVar25 = CONCAT14(puVar18[-2],uVar24);
          uVar26 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar25);
          uVar27 = (ulong)uVar22 & 0xff000000ff;
          uVar28 = (ulong)uVar25 & 0xff000000ff;
          in_d3 = NEON_rev64(uVar23 ^ (uVar23 ^ (CONCAT44((int)(uVar23 >> 0x20),uVar21) |
                                                0x2000000020)) &
                                      CONCAT44(-(uint)((int)(uVar27 >> 0x20) - 0x41U < 0x1a),
                                               -(uint)((int)uVar27 - 0x41U < 0x1a)),4);
          in_d4 = NEON_rev64(uVar26 ^ (uVar26 ^ (CONCAT44((int)(uVar26 >> 0x20),uVar24) |
                                                0x2000000020)) &
                                      CONCAT44(-(uint)((int)(uVar28 >> 0x20) - 0x41U < 0x1a),
                                               -(uint)((int)uVar28 - 0x41U < 0x1a)),4);
          *puVar18 = (char)in_d3;
          puVar18[-2] = (char)in_d4;
          puVar18[1] = (char)((ulong)in_d3 >> 0x20);
          puVar18[-1] = (char)((ulong)in_d4 >> 0x20);
          puVar18 = puVar18 + -4;
        } while (uVar19 != 0);
        if (uVar20 == uVar16) goto LAB_00ddbb34;
      }
      do {
        bVar5 = *(byte *)((long)local_80 + lVar12 + -1);
        lVar17 = lVar12 + -1;
        bVar2 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          bVar2 = bVar5;
        }
        *(byte *)((long)local_80 + lVar12 + -1) = bVar2;
        lVar12 = lVar17;
      } while ((int)lVar17 != 0);
      goto LAB_00ddbb34;
    }
  }
  else {
LAB_00ddbb34:
    if (((int)local_78 != 0) && ((int)local_78 == (int)param_2[1])) {
      puVar13 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        puVar13 = (undefined4 *)*param_2;
      }
      puVar3 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        puVar3 = local_80;
      }
      iVar7 = memcmp(puVar3,puVar13,(long)(int)local_78);
      bVar6 = iVar7 == 0;
      goto LAB_00ddbb7c;
    }
  }
  bVar6 = false;
LAB_00ddbb7c:
  FUN_0121c4d4(&local_80);
  return bVar6;
}

