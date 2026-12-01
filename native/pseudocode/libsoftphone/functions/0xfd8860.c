// rea decompile_all
// name: FUN_00fd8860
// address: 0xfd8860
// body: available
// range: 0xfd8860-0xfd8f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd8860(long *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  char cVar6;
  ushort uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  long lVar25;
  
  lVar16 = *param_1;
  if (*(char *)(lVar16 + 0x51) != '\0') {
    *(undefined4 *)((long)param_1 + 0x84) = 7;
  }
  if ((void *)param_1[0x23] != (void *)0x0) {
    memset((void *)param_1[0x23],0,(long)(int)param_1[0x22]);
  }
  puVar18 = (undefined8 *)param_1[0x1e];
  if ((undefined8 *)param_1[0x1e] != (undefined8 *)0x0) {
    do {
      puVar22 = puVar18;
      puVar18 = (undefined8 *)puVar22[1];
    } while ((undefined8 *)puVar22[1] != (undefined8 *)0x0);
    plVar17 = (long *)*puVar22;
    if (((long *)plVar17[0xc] != (long *)0x0) && (iVar13 = (int)plVar17[8], 0 < iVar13)) {
      lVar20 = 0;
      lVar12 = *(long *)plVar17[0xc];
      while( true ) {
        if (lVar12 != 0) {
          FUN_00fd9f40(plVar17);
          iVar13 = (int)plVar17[8];
          *(undefined8 *)(plVar17[0xc] + lVar20 * 8) = 0;
        }
        lVar20 = lVar20 + 1;
        if (iVar13 <= lVar20) break;
        lVar12 = *(long *)(plVar17[0xc] + lVar20 * 8);
      }
    }
    uVar2 = *(undefined4 *)(puVar22 + 0xb);
    param_1[0x1e] = 0;
    lVar14 = puVar22[2];
    lVar15 = *plVar17;
    *(undefined4 *)(plVar17 + 0x22) = uVar2;
    uVar24 = puVar22[10];
    lVar20 = puVar22[4];
    lVar12 = puVar22[5];
    plVar17[0xc] = puVar22[6];
    lVar25 = NEON_rev64(uVar24,4);
    plVar17[1] = lVar14;
    plVar17[2] = lVar20;
    plVar17[0x23] = lVar12;
    uVar24 = puVar22[8];
    plVar17[7] = lVar25;
    uVar2 = *(undefined4 *)(puVar22 + 9);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(lVar15 + 0x30) = uVar24;
    uVar3 = *(undefined4 *)((long)puVar22 + 100);
    *(undefined4 *)(plVar17 + 8) = uVar2;
    uVar2 = *(undefined4 *)(puVar22 + 0xd);
    *(undefined4 *)(plVar17 + 0x12) = uVar3;
    *(undefined4 *)(lVar15 + 0x60) = uVar2;
  }
  if (((long *)param_1[0xc] != (long *)0x0) && (iVar13 = (int)param_1[8], 0 < iVar13)) {
    lVar20 = 0;
    lVar12 = *(long *)param_1[0xc];
    while( true ) {
      if (lVar12 != 0) {
        FUN_00fd9f40(param_1);
        iVar13 = (int)param_1[8];
        *(undefined8 *)(param_1[0xc] + lVar20 * 8) = 0;
      }
      lVar20 = lVar20 + 1;
      if (iVar13 <= lVar20) break;
      lVar12 = *(long *)(param_1[0xc] + lVar20 * 8);
    }
  }
  lVar20 = param_1[2];
  if ((lVar20 != 0) && ((int)param_1[7] != 0)) {
    lVar12 = *(long *)(lVar20 + 0x60);
    uVar19 = lVar20 + 0x38;
    uVar21 = uVar19 + (long)(int)param_1[7] * 0x38;
    if (*(long *)(lVar12 + 0x328) == 0) {
      uVar5 = *(undefined1 *)(lVar12 + 0x51);
      do {
        if ((*(ushort *)(uVar19 + 8) & 0x2460) == 0) {
          if (*(int *)(uVar19 + 0x20) != 0) {
            FUN_00faf0e0(lVar12,*(undefined8 *)(uVar19 + 0x18));
            *(undefined4 *)(uVar19 + 0x20) = 0;
          }
        }
        else {
          FUN_00fdb6ec(uVar19);
        }
        *(undefined2 *)(uVar19 + 8) = 0x80;
        uVar19 = uVar19 + 0x38;
      } while (uVar19 < uVar21);
      *(undefined1 *)(lVar12 + 0x51) = uVar5;
    }
    else {
      do {
        if (*(int *)(uVar19 + 0x20) != 0) {
          FUN_00faf0e0(lVar12,*(undefined8 *)(uVar19 + 0x18));
        }
        uVar19 = uVar19 + 0x38;
      } while (uVar19 < uVar21);
    }
  }
  puVar18 = (undefined8 *)param_1[0x1f];
  while (puVar18 != (undefined8 *)0x0) {
    iVar13 = *(int *)((long)puVar18 + 0x5c);
    iVar11 = *(int *)(puVar18 + 0xc);
    param_1[0x1f] = puVar18[1];
    if (0 < iVar11) {
      lVar20 = 0;
      do {
        FUN_00fd9f40(*puVar18,puVar18[(long)iVar13 * 7 + lVar20 + 0xe]);
        lVar20 = lVar20 + 1;
      } while (lVar20 < *(int *)(puVar18 + 0xc));
      iVar13 = *(int *)((long)puVar18 + 0x5c);
    }
    if (iVar13 != 0) {
      lVar20 = puVar18[0x13];
      puVar22 = puVar18 + 0xe;
      puVar23 = puVar22 + (long)iVar13 * 7;
      if (*(long *)(lVar20 + 0x328) == 0) {
        uVar5 = *(undefined1 *)(lVar20 + 0x51);
        do {
          if ((*(ushort *)(puVar22 + 1) & 0x2460) == 0) {
            if (*(int *)(puVar22 + 4) != 0) {
              FUN_00faf0e0(lVar20,puVar22[3]);
              *(undefined4 *)(puVar22 + 4) = 0;
            }
          }
          else {
            FUN_00fdb6ec(puVar22);
          }
          *(undefined2 *)(puVar22 + 1) = 0x80;
          puVar22 = puVar22 + 7;
        } while (puVar22 < puVar23);
        *(undefined1 *)(lVar20 + 0x51) = uVar5;
      }
      else {
        do {
          if (*(int *)(puVar22 + 4) != 0) {
            FUN_00faf0e0(lVar20,puVar22[3]);
          }
          puVar22 = puVar22 + 7;
        } while (puVar22 < puVar23);
      }
    }
    FUN_00faf0e0(*(undefined8 *)*puVar18,puVar18);
    puVar18 = (undefined8 *)param_1[0x1f];
  }
  while (lVar20 = param_1[0x24], lVar20 != 0) {
    if (*(code **)(lVar20 + 0x10) != (code *)0x0) {
      (**(code **)(lVar20 + 0x10))(*(undefined8 *)(lVar20 + 8));
    }
    param_1[0x24] = *(long *)(lVar20 + 0x18);
    FUN_00faf0e0(*param_1,lVar20);
  }
  if (*(int *)((long)param_1 + 0x44) != -0x420df25d) {
    return 0;
  }
  if ((int)param_1[0x10] < 0) goto LAB_00fd8efc;
  if ((*(ushort *)((long)param_1 + 0x8c) >> 7 & 1) != 0) {
    FUN_00fd90e0(param_1);
    uVar4 = *(uint *)((long)param_1 + 0x84);
    bVar10 = false;
    bVar9 = false;
    bVar8 = true;
    if (((uVar4 & 0xff) < 0xe) && ((1 << (ulong)(uVar4 & 0x1f) & 0x2680U) != 0)) {
      uVar1 = uVar4 & 0xff;
      if (((*(ushort *)((long)param_1 + 0x8c) >> 6 & 1) == 0) || (uVar1 != 9)) {
        if (((uVar1 == 0xd) || (uVar1 == 7)) && ((*(ushort *)((long)param_1 + 0x8c) >> 5 & 1) != 0))
        {
          bVar8 = false;
          iVar13 = 2;
          bVar10 = true;
          bVar9 = true;
          goto joined_r0x00fd8c78;
        }
        FUN_00fd91ac(lVar16,0x204);
        lVar20 = *(long *)(lVar16 + 0x300);
        while (lVar20 != 0) {
          *(undefined8 *)(lVar16 + 0x300) = *(undefined8 *)(lVar20 + 0x18);
          FUN_00faf0e0(lVar16);
          lVar20 = *(long *)(lVar16 + 0x300);
        }
        iVar13 = 0;
        bVar9 = true;
        bVar8 = true;
        *(undefined1 *)(lVar16 + 0x56) = 0;
        *(undefined8 *)(lVar16 + 0x30c) = 0;
        iVar11 = *(int *)((long)param_1 + 0x84);
        *(undefined1 *)(lVar16 + 0x4f) = 1;
        *(undefined4 *)(param_1 + 0x12) = 0;
        bVar10 = true;
        if (iVar11 != 0) goto LAB_00fd8cc0;
        goto LAB_00fd8c90;
      }
      iVar13 = 0;
      bVar8 = true;
      bVar9 = true;
    }
    else {
      iVar13 = 0;
joined_r0x00fd8c78:
      if (uVar4 == 0) {
LAB_00fd8c90:
        bVar9 = bVar10;
        if (0 < param_1[0x19]) {
          *(undefined4 *)((long)param_1 + 0x84) = 0x313;
          *(undefined1 *)((long)param_1 + 0x8a) = 2;
          FUN_00fdb174(param_1 + 9,*param_1,"FOREIGN KEY constraint failed");
        }
      }
    }
LAB_00fd8cc0:
    if (((*(int *)(lVar16 + 0x1a4) < 1) || (*(long *)(lVar16 + 0x1c8) != 0)) &&
       ((*(char *)(lVar16 + 0x4f) != '\0' &&
        (*(uint *)(lVar16 + 0xac) == ((*(ushort *)((long)param_1 + 0x8c) >> 6 ^ 0xffffffff) & 1)))))
    {
      if ((*(int *)((long)param_1 + 0x84) == 0) ||
         (!bVar9 && *(char *)((long)param_1 + 0x8a) == '\x03')) {
        lVar20 = *param_1;
        if (0 < *(long *)(lVar20 + 800) + *(long *)(lVar20 + 0x318)) {
          iVar11 = 0x313;
          *(undefined4 *)((long)param_1 + 0x84) = 0x313;
          *(undefined1 *)((long)param_1 + 0x8a) = 2;
          FUN_00fdb174(param_1 + 9,lVar20,"FOREIGN KEY constraint failed");
          if ((*(ushort *)((long)param_1 + 0x8c) >> 6 & 1) != 0) {
            FUN_00fd9468(param_1);
            return 1;
          }
LAB_00fd8de8:
          *(int *)((long)param_1 + 0x84) = iVar11;
          goto LAB_00fd8dec;
        }
        iVar11 = FUN_00fd952c(lVar16,param_1);
        if (iVar11 != 0) {
          if (iVar11 == 5) {
            if ((*(ushort *)((long)param_1 + 0x8c) >> 6 & 1) != 0) {
              FUN_00fd9468(param_1);
              return 5;
            }
            iVar11 = 5;
          }
          goto LAB_00fd8de8;
        }
        *(undefined8 *)(lVar16 + 800) = 0;
        *(undefined8 *)(lVar16 + 0x318) = 0;
        *(uint *)(lVar16 + 0x2c) = *(uint *)(lVar16 + 0x2c) & 0xfefffffd;
      }
      else {
LAB_00fd8dec:
        FUN_00fd91ac(lVar16,0);
        *(undefined4 *)(param_1 + 0x12) = 0;
      }
      *(undefined4 *)(lVar16 + 0x310) = 0;
LAB_00fd8e00:
      if (iVar13 == 0) {
        if ((*(ushort *)((long)param_1 + 0x8c) >> 2 & 1) != 0) {
LAB_00fd8ea4:
          iVar13 = (int)param_1[0x12];
          goto LAB_00fd8ea8;
        }
      }
      else {
LAB_00fd8e04:
        iVar11 = FUN_00fd9c7c(param_1,iVar13);
        if (iVar11 != 0) {
          if ((*(uint *)((long)param_1 + 0x84) == 0) ||
             ((*(uint *)((long)param_1 + 0x84) & 0xff) == 0x13)) {
            *(int *)((long)param_1 + 0x84) = iVar11;
            FUN_00faf0e0(lVar16,param_1[9]);
            param_1[9] = 0;
          }
          FUN_00fd91ac(lVar16,0x204);
          lVar20 = *(long *)(lVar16 + 0x300);
          while (lVar20 != 0) {
            *(undefined8 *)(lVar16 + 0x300) = *(undefined8 *)(lVar20 + 0x18);
            FUN_00faf0e0(lVar16);
            lVar20 = *(long *)(lVar16 + 0x300);
          }
          *(undefined1 *)(lVar16 + 0x56) = 0;
          *(undefined1 *)(lVar16 + 0x4f) = 1;
          *(undefined8 *)(lVar16 + 0x30c) = 0;
          *(undefined4 *)(param_1 + 0x12) = 0;
        }
        if ((*(ushort *)((long)param_1 + 0x8c) >> 2 & 1) != 0) {
          if (iVar13 != 2) goto LAB_00fd8ea4;
          *(undefined4 *)(lVar16 + 0x60) = 0;
          goto LAB_00fd8eb4;
        }
      }
    }
    else {
      if (!bVar8) goto LAB_00fd8e00;
      if ((*(int *)((long)param_1 + 0x84) == 0) || (*(char *)((long)param_1 + 0x8a) == '\x03')) {
        iVar13 = 1;
        goto LAB_00fd8e04;
      }
      if (*(char *)((long)param_1 + 0x8a) == '\x02') {
        iVar13 = 2;
        goto LAB_00fd8e04;
      }
      FUN_00fd91ac(lVar16,0x204);
      FUN_00fd93ac(lVar16);
      *(undefined4 *)(param_1 + 0x12) = 0;
      *(undefined1 *)(lVar16 + 0x4f) = 1;
      iVar13 = 0;
      if ((*(byte *)((long)param_1 + 0x8c) >> 2 & 1) == 0) goto LAB_00fd8eb8;
LAB_00fd8ea8:
      *(int *)(lVar16 + 0x60) = iVar13;
      *(int *)(lVar16 + 100) = *(int *)(lVar16 + 100) + iVar13;
LAB_00fd8eb4:
      *(undefined4 *)(param_1 + 0x12) = 0;
    }
LAB_00fd8eb8:
    FUN_00fd9468(param_1);
    if ((int)param_1[0x10] < 0) goto LAB_00fd8efc;
  }
  *(int *)(lVar16 + 0xa4) = *(int *)(lVar16 + 0xa4) + -1;
  uVar7 = *(ushort *)((long)param_1 + 0x8c);
  if ((uVar7 >> 6 & 1) == 0) {
    *(int *)(lVar16 + 0xac) = *(int *)(lVar16 + 0xac) + -1;
    uVar7 = *(ushort *)((long)param_1 + 0x8c);
  }
  if ((uVar7 >> 7 & 1) != 0) {
    *(int *)(lVar16 + 0xa8) = *(int *)(lVar16 + 0xa8) + -1;
  }
LAB_00fd8efc:
  cVar6 = *(char *)(*param_1 + 0x51);
  *(undefined4 *)((long)param_1 + 0x44) = 0x519c2973;
  if (cVar6 == '\0') {
    iVar13 = *(int *)((long)param_1 + 0x84);
    if (iVar13 != 5) {
      iVar13 = 0;
    }
  }
  else {
    iVar13 = 0;
    *(undefined4 *)((long)param_1 + 0x84) = 7;
  }
  return iVar13;
}

