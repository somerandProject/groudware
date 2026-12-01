// rea decompile_all
// name: FUN_01207aac
// address: 0x1207aac
// body: available
// range: 0x1207aac-0x1207e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01207aac(undefined8 *param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  uint5 uVar14;
  undefined8 in_d4;
  ulong uVar15;
  uint5 uVar16;
  undefined8 in_d5;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined4 *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  iVar7 = (int)param_2[1];
  if (*(int *)(param_1 + 1) != 0) {
    uVar3 = FUN_0121d138(param_2,0x20,0);
    local_48 = 5;
    local_50 = "name:";
    FUN_0121d03c(uVar3,&local_50);
    local_58 = *(undefined4 *)(param_1 + 1);
    local_60 = &DAT_002bc31a;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      local_60 = (undefined4 *)*param_1;
    }
    FUN_01207e60(param_2,&local_60);
  }
  if (*(int *)(param_1 + 3) != 0) {
    uVar3 = FUN_0121d138(param_2,0x20,iVar7 != (int)param_2[1]);
    local_68 = 5;
    local_70 = "size:";
    uVar3 = FUN_0121d03c(uVar3,&local_70);
    local_78 = *(undefined4 *)(param_1 + 3);
    local_80 = &DAT_002bc31a;
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      local_80 = (undefined4 *)param_1[2];
    }
    FUN_0121d03c(uVar3,&local_80);
  }
  if (*(int *)(param_1 + 5) != 0 || *(int *)(param_1 + 7) != 0) {
    uVar3 = FUN_0121d138(param_2,0x20,iVar7 != (int)param_2[1]);
    local_88 = 5;
    local_90 = "type:";
    uVar3 = FUN_0121d03c(uVar3,&local_90);
    local_98 = *(undefined4 *)(param_1 + 5);
    local_a0 = &DAT_002bc31a;
    if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
      local_a0 = (undefined4 *)param_1[4];
    }
    uVar3 = FUN_0121d03c(uVar3,&local_a0);
    uVar3 = FUN_0121d138(uVar3,0x2f,1);
    local_a8 = *(undefined4 *)(param_1 + 7);
    local_b0 = &DAT_002bc31a;
    if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
      local_b0 = (undefined4 *)param_1[6];
    }
    FUN_0121d03c(uVar3,&local_b0);
    if (*(int *)(param_1 + 9) != 0) {
      uVar13 = 0;
      do {
        uVar3 = FUN_0121d138(param_2,0x3b,1);
        puVar4 = (undefined4 *)**(undefined8 **)(param_1[8] + uVar13 * 8);
        local_c0 = &DAT_002bc31a;
        if (puVar4 != (undefined4 *)0x0) {
          local_c0 = puVar4;
        }
        local_b8 = puVar4[-1];
        uVar3 = FUN_0121d03c(uVar3,&local_c0);
        FUN_0121d138(uVar3,0x3d,1);
        puVar4 = *(undefined4 **)(*(long *)(param_1[8] + uVar13 * 8) + 8);
        local_d0 = &DAT_002bc31a;
        if (puVar4 != (undefined4 *)0x0) {
          local_d0 = puVar4;
        }
        local_c8 = puVar4[-1];
        FUN_01207e60(param_2,&local_d0);
        uVar13 = uVar13 + 1;
      } while (uVar13 != *(uint *)(param_1 + 9));
    }
  }
  if (*(int *)(param_1 + 0xb) != 0x28) {
    return param_2;
  }
  uVar3 = FUN_0121d138(param_2,0x20,iVar7 != (int)param_2[1]);
  local_d8 = 10;
  local_e0 = "hash:sha-1";
  FUN_0121d03c(uVar3,&local_e0);
  local_e8 = *(undefined4 *)(param_1 + 0xb);
  uVar12 = *(uint *)(param_2 + 1);
  local_f0 = &DAT_002bc31a;
  if ((undefined4 *)param_1[10] != (undefined4 *)0x0) {
    local_f0 = (undefined4 *)param_1[10];
  }
  FUN_0121d03c(param_2,&local_f0);
  iVar7 = (int)param_2[1];
  if (iVar7 - uVar12 == 0) goto LAB_01207e18;
  lVar6 = *param_2;
  lVar5 = (long)(int)(iVar7 - uVar12);
  if (iVar7 + ~uVar12 < 3) {
LAB_01207de4:
    lVar6 = (int)uVar12 + lVar6 + -1;
    do {
      bVar2 = *(byte *)(lVar6 + lVar5);
      lVar9 = lVar5 + -1;
      bVar1 = bVar2 ^ 0x20;
      if (0x19 < bVar2 - 0x61) {
        bVar1 = bVar2;
      }
      *(byte *)(lVar6 + lVar5) = bVar1;
      lVar5 = lVar9;
    } while ((int)lVar9 != 0);
  }
  else {
    uVar13 = (ulong)(iVar7 + ~uVar12) + 1;
    uVar8 = uVar13 & 0x1fffffffc;
    lVar5 = lVar5 - uVar8;
    puVar10 = (undefined1 *)(iVar7 + lVar6 + -2);
    uVar11 = uVar8;
    do {
      uVar11 = uVar11 - 4;
      uVar3 = CONCAT71((int7)((ulong)in_d4 >> 8),puVar10[1]);
      uVar17 = CONCAT71((int7)((ulong)in_d5 >> 8),puVar10[-1]);
      uVar14 = CONCAT14(*puVar10,(int)uVar3);
      uVar15 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar14);
      uVar16 = CONCAT14(puVar10[-2],(int)uVar17);
      uVar18 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar16);
      uVar19 = (ulong)uVar14 & 0xff000000ff;
      uVar20 = (ulong)uVar16 & 0xff000000ff;
      in_d4 = NEON_rev64(uVar15 ^ (uVar15 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                     CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                              CONCAT15((char)((ulong)in_d4 >> 0x28),
                                                                       CONCAT14(*puVar10,CONCAT13((
                                                  char)((ulong)in_d4 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d4 >> 0x10),(short)uVar3
                                                          )))))) ^ 0x2000000020) &
                                  CONCAT44(-(uint)((int)(uVar19 >> 0x20) - 0x61U < 0x1a),
                                           -(uint)((int)uVar19 - 0x61U < 0x1a)),4);
      in_d5 = NEON_rev64(uVar18 ^ (uVar18 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                     CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                              CONCAT15((char)((ulong)in_d5 >> 0x28),
                                                                       CONCAT14(puVar10[-2],
                                                                                CONCAT13((char)((
                                                  ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),
                                                           (short)uVar17)))))) ^ 0x2000000020) &
                                  CONCAT44(-(uint)((int)(uVar20 >> 0x20) - 0x61U < 0x1a),
                                           -(uint)((int)uVar20 - 0x61U < 0x1a)),4);
      *puVar10 = (char)in_d4;
      puVar10[-2] = (char)in_d5;
      puVar10[1] = (char)((ulong)in_d4 >> 0x20);
      puVar10[-1] = (char)((ulong)in_d5 >> 0x20);
      puVar10 = puVar10 + -4;
    } while (uVar11 != 0);
    if (uVar13 != uVar8) goto LAB_01207de4;
  }
  iVar7 = (int)param_2[1];
LAB_01207e18:
  if ((int)uVar12 < iVar7) {
    do {
      FUN_0121dcc0(param_2,uVar12,0x3a,1);
      uVar12 = uVar12 + 3;
    } while ((int)uVar12 < (int)param_2[1]);
  }
  return param_2;
}

