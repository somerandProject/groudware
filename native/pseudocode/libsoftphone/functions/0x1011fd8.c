// rea decompile_all
// name: FUN_01011fd8
// address: 0x1011fd8
// body: available
// range: 0x1011fd8-0x1012657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01011fd8(long *param_1,long param_2,uint param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  int *piVar16;
  long *plVar17;
  byte *pbVar18;
  long lVar19;
  int *piVar20;
  byte *pbVar21;
  int *piVar22;
  byte *pbVar23;
  undefined8 uVar24;
  undefined8 *puVar25;
  char *pcVar26;
  long lVar27;
  long *local_a8;
  undefined1 *local_90;
  undefined1 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  iVar11 = (int)param_1[10];
  local_a8 = (long *)param_1[2];
  *(int *)(param_1 + 10) = iVar11 + 1;
  if (local_a8 == (long *)0x0) {
    lVar9 = *param_1;
    local_a8 = (long *)FUN_00fb9b4c(lVar9,0x128);
    if (local_a8 == (long *)0x0) {
      param_1[2] = 0;
      lVar9 = param_1[0x38];
    }
    else {
      *local_a8 = lVar9;
      lVar27 = *(long *)(lVar9 + 8);
      if (lVar27 != 0) {
        *(long **)(lVar27 + 0x50) = local_a8;
      }
      local_a8[10] = 0;
      local_a8[0xb] = lVar27;
      *(long **)(lVar9 + 8) = local_a8;
      *(undefined4 *)((long)local_a8 + 0x44) = 0x26bceaa5;
      local_a8[6] = (long)param_1;
      param_1[2] = (long)local_a8;
      FUN_00ff4408(local_a8,0x9b,0,0,0);
      lVar9 = param_1[0x38];
    }
    if ((lVar9 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  if (((((((*(byte *)(param_2 + 5) >> 3 & 1) != 0) && (*(int *)((long)param_1 + 0x4c) == 0)) &&
        (puVar13 = *(undefined8 **)(param_2 + 0x20), puVar13 != (undefined8 *)0x0)) &&
       ((puVar13[10] == 0 && ((*(ushort *)((long)puVar13 + 10) & 5) == 0)))) &&
      ((puVar13[0xc] == 0 && ((puVar13[6] == 0 && (piVar16 = (int *)puVar13[5], *piVar16 == 1))))))
     && ((*(long *)(piVar16 + 0xc) == 0 &&
         ((((puVar25 = *(undefined8 **)(piVar16 + 10), puVar25 != (undefined8 *)0x0 &&
            ((*(byte *)((long)puVar25 + 0x46) >> 4 & 1) == 0)) && (*(int *)*puVar13 == 1)) &&
          (pcVar26 = (char *)**(undefined8 **)((int *)*puVar13 + 2), *pcVar26 == -0x66)))))) {
    piVar16 = (int *)*param_1;
    uVar4 = *(ushort *)(pcVar26 + 0x30);
    if (puVar25[0xd] == 0) {
      uVar14 = 0xfff0bdc0;
    }
    else {
      uVar12 = piVar16[10];
      if ((int)uVar12 < 1) {
        uVar14 = 0;
      }
      else {
        uVar14 = 0;
        plVar17 = (long *)(*(long *)(piVar16 + 8) + 0x18);
        do {
          if (*plVar17 == puVar25[0xd]) goto LAB_01012298;
          uVar14 = uVar14 + 1;
          plVar17 = plVar17 + 4;
        } while (uVar12 != uVar14);
        uVar14 = (ulong)uVar12;
      }
    }
LAB_01012298:
    iVar15 = (int)(short)uVar14;
    FUN_01012794(param_1,iVar15);
    FUN_0100aa64(param_1,iVar15,*(undefined4 *)(puVar25 + 7),0,*puVar25);
    if ((short)uVar4 < 0) {
      uVar7 = FUN_01011e94(param_1);
      FUN_0100a8b0(param_1,iVar11,iVar15,puVar25,0x36);
      uVar12 = *(uint *)((long)local_a8 + 0x3c);
      if (uVar7 < uVar12) {
        *(uint *)(local_a8[1] + (ulong)uVar7 * 0x18 + 8) = uVar12;
      }
      iVar15 = 1;
LAB_0101234c:
      local_a8 = local_a8 + 6;
      *(uint *)(*local_a8 + 100) = uVar12 - 1;
      *(int *)(param_2 + 0x2c) = iVar11;
      return iVar15;
    }
    pcVar10 = *(char **)(param_2 + 0x10);
    if ((pcVar10[5] & 1U) == 0) {
      if (((pcVar26 != (char *)0x0) && ((pcVar26[5] & 1U) != 0)) ||
         (lVar9 = FUN_0100d808(param_1), lVar9 == 0)) {
        pcVar10 = pcVar26;
        goto LAB_01012368;
      }
    }
    else {
LAB_01012368:
      lVar9 = FUN_0100d808(param_1,pcVar10);
    }
    bVar3 = *(byte *)(puVar25[1] + (ulong)uVar4 * 0x30 + 0x29);
    cVar6 = FUN_01012658(param_2);
    if (cVar6 == 'A') {
      bVar5 = true;
    }
    else if (cVar6 == 'B') {
      bVar5 = bVar3 == 0x42;
    }
    else {
      bVar5 = 0x42 < bVar3;
    }
    lVar27 = puVar25[2];
    if ((lVar27 != 0) && (bVar5)) {
      do {
        if (**(ushort **)(lVar27 + 8) == uVar4) {
          pbVar18 = (byte *)**(undefined8 **)(lVar27 + 0x40);
          piVar20 = piVar16;
          if (pbVar18 == (byte *)0x0) {
LAB_010124f4:
            lVar19 = *(long *)(piVar20 + 4);
          }
          else {
            piVar20 = piVar16 + 0xa6;
            piVar22 = piVar16 + 0xa5;
            if (*(long *)(piVar16 + 0xa8) != 0) {
              bVar3 = *pbVar18;
              if (bVar3 == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0;
                pbVar21 = pbVar18;
                do {
                  uVar14 = (ulong)bVar3;
                  pbVar21 = pbVar21 + 1;
                  bVar3 = *pbVar21;
                  uVar12 = uVar12 ^ uVar12 << 3 ^ (uint)(byte)(&DAT_002fed8a)[uVar14];
                } while (bVar3 != 0);
              }
              uVar7 = piVar16[0xa4];
              uVar8 = 0;
              if (uVar7 != 0) {
                uVar8 = uVar12 / uVar7;
              }
              piVar22 = (int *)(*(long *)(piVar16 + 0xa8) + (ulong)(uVar12 - uVar8 * uVar7) * 0x10);
              piVar20 = piVar22 + 2;
            }
            for (iVar2 = *piVar22; iVar2 != 0; iVar2 = iVar2 + -1) {
              piVar20 = *(int **)piVar20;
              pbVar21 = *(byte **)(piVar20 + 6);
              if (pbVar21 != (byte *)0x0) {
                uVar14 = (ulong)*pbVar21;
                pbVar23 = pbVar18;
                if (*pbVar21 != 0) {
                  do {
                    pbVar21 = pbVar21 + 1;
                    if ((&DAT_002fed8a)[uVar14] != (&DAT_002fed8a)[*pbVar23]) break;
                    uVar14 = (ulong)*pbVar21;
                    pbVar23 = pbVar23 + 1;
                  } while (*pbVar21 != 0);
                }
                if ((&DAT_002fed8a)[uVar14] == (&DAT_002fed8a)[*pbVar23]) {
                  if (piVar20 != (int *)0x0) goto LAB_010124f4;
                  lVar19 = 0;
                  goto LAB_010124f8;
                }
              }
            }
            lVar19 = 0;
          }
LAB_010124f8:
          lVar1 = 0;
          if (lVar19 != 0) {
            lVar1 = lVar19 + (ulong)*(byte *)((long)piVar16 + 0x4e) * 0x28 + -0x28;
          }
          if ((lVar1 == lVar9) &&
             (((param_3 >> 2 & 1) == 0 ||
              ((*(short *)(lVar27 + 0x56) == 1 && (*(char *)(lVar27 + 0x5a) != '\0')))))) {
            uVar7 = FUN_01011e94(param_1);
            FUN_00ff4408(local_a8,0x36,iVar11,*(undefined4 *)(lVar27 + 0x50),iVar15);
            FUN_0100ab78(param_1,lVar27);
            iVar15 = **(byte **)(lVar27 + 0x38) + 3;
            if ((param_4 != (int *)0x0) &&
               (*(char *)(puVar25[1] + (ulong)uVar4 * 0x30 + 0x28) == '\0')) {
              iVar2 = *(int *)((long)param_1 + 0x54) + 1;
              *(int *)((long)param_1 + 0x54) = iVar2;
              *param_4 = iVar2;
              FUN_00ff4408(local_a8,0x19,0,iVar2,0);
              uVar8 = FUN_00ff4408(local_a8,0x6c,iVar11,0,0);
              FUN_00ff4408(local_a8,0x2f,iVar11,0,iVar2);
              lVar9 = local_a8[1];
              uVar12 = *(uint *)((long)local_a8 + 0x3c);
              if (lVar9 != 0) {
                *(undefined1 *)(lVar9 + (long)(int)(uVar12 - 1) * 0x18 + 3) = 0x80;
              }
              if (uVar8 < uVar12) {
                *(uint *)(lVar9 + (ulong)uVar8 * 0x18 + 8) = uVar12;
              }
              *(uint *)(local_a8[6] + 100) = uVar12 - 1;
            }
            uVar12 = *(uint *)((long)local_a8 + 0x3c);
            if (uVar7 < uVar12) {
              *(uint *)(local_a8[1] + (ulong)uVar7 * 0x18 + 8) = uVar12;
            }
            goto LAB_0101234c;
          }
        }
        lVar27 = *(long *)(lVar27 + 0x28);
      } while (lVar27 != 0);
    }
  }
  if (((param_3 & 1) != 0) && ((*(byte *)(param_2 + 5) >> 3 & 1) == 0)) {
    uVar24 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 0x10) = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0x100000000;
    local_90 = &LAB_01010a64;
    puStack_88 = &LAB_01010b14;
    FUN_01010b24(&local_90,param_2);
    *(undefined8 *)(param_2 + 0x10) = uVar24;
    if ((uStack_70._4_1_ == '\0') || (**(int **)(param_2 + 0x20) < 3)) {
      *(int *)(param_2 + 0x2c) = iVar11;
      return 5;
    }
  }
  lVar9 = param_1[0x3b];
  if ((param_3 >> 2 & 1) == 0) {
    if (param_4 != (int *)0x0) {
      uVar12 = 0;
      iVar15 = 2;
      iVar11 = *(int *)((long)param_1 + 0x54) + 1;
      *(int *)((long)param_1 + 0x54) = iVar11;
      *param_4 = iVar11;
      goto LAB_010121ac;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x3b) = 0;
    if (*(short *)(*(long *)(param_2 + 0x10) + 0x30) < 0) {
      iVar11 = 0;
      uVar12 = *(uint *)(param_2 + 4) & 0x800;
      iVar15 = 1;
      if (uVar12 != 0) {
        iVar15 = 2;
      }
      uVar12 = uVar12 >> 0xb ^ 1;
      goto LAB_010121ac;
    }
  }
  uVar12 = 0;
  iVar11 = 0;
  iVar15 = 2;
LAB_010121ac:
  FUN_0100de50(param_1,param_2,iVar11,uVar12);
  *(int *)(param_1 + 0x3b) = (int)lVar9;
  return iVar15;
}

