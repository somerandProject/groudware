// rea decompile_all
// name: FUN_00fd4de0
// address: 0xfd4de0
// body: available
// range: 0xfd4de0-0xfd5377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd4de0(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  ushort uVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  uint *puVar15;
  code *pcVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  long *local_68;
  
  lVar20 = *(long *)(param_1 + 0x20);
  uVar22 = 0;
  if (*(uint *)(lVar20 + 0xbc) != 0) {
    uVar22 = *(uint *)(lVar20 + 0xb8) / *(uint *)(lVar20 + 0xbc);
  }
  uVar12 = *(uint *)(param_1 + 0x28);
  uVar2 = *(uint *)(lVar20 + 0x1c);
  *(byte *)(lVar20 + 0x18) = *(byte *)(lVar20 + 0x18) | 4;
  uVar1 = uVar12 - 1 & -uVar22;
  uVar18 = uVar12;
  if ((uVar2 < uVar12) || (uVar18 = uVar2, uVar2 < uVar1 + uVar22)) {
    uVar22 = (uVar22 - 1 | -uVar12) + uVar18 + 1;
  }
  if (0 < (int)uVar22) {
    iVar23 = 0;
    bVar7 = false;
    iVar21 = uVar1 + 1;
LAB_00fd4e7c:
    uVar2 = iVar23 + iVar21;
    if (((uVar2 != uVar12) && (puVar15 = *(uint **)(lVar20 + 0x40), puVar15 != (uint *)0x0)) &&
       (uVar12 = iVar23 + uVar1, uVar12 < *puVar15)) {
      do {
        uVar18 = puVar15[2];
        if (uVar18 == 0) {
          if (*puVar15 < 0xf81) {
            if ((*(byte *)((long)puVar15 + (ulong)(uVar12 >> 3) + 0x10) >> (ulong)(uVar12 & 7) & 1)
                != 0) goto LAB_00fd4fe8;
          }
          else {
            uVar17 = uVar12 % 0x7c;
            uVar18 = puVar15[(ulong)uVar17 + 4];
            if (uVar18 != 0) {
              goto LAB_00fd5078;
            }
          }
          break;
        }
        uVar17 = 0;
        if (uVar18 != 0) {
          uVar17 = uVar12 / uVar18;
        }
        uVar12 = uVar12 - uVar17 * uVar18;
        puVar15 = *(uint **)(puVar15 + (ulong)uVar17 * 2 + 4);
      } while (puVar15 != (uint *)0x0);
    }
    goto LAB_00fd4ec0;
  }
  iVar8 = 0;
  goto LAB_00fd51f0;
  while( true ) {
    uVar17 = (uVar17 + 1) % 0x7c;
    uVar18 = puVar15[(ulong)uVar17 + 4];
    if (uVar18 == 0) break;
LAB_00fd5078:
    if (uVar18 == uVar12 + 1) goto LAB_00fd4fe8;
  }
LAB_00fd4ec0:
  iVar8 = 0;
  if (*(int *)(lVar20 + 0xbc) != 0) {
    iVar8 = DAT_0141c028 / *(int *)(lVar20 + 0xbc);
  }
  if (uVar2 != iVar8 + 1U) {
    iVar8 = FUN_00fb577c(lVar20,uVar2,&local_68,0);
    plVar10 = local_68;
    if (iVar8 != 0) goto LAB_00fd51f0;
    iVar8 = FUN_00fd5378(local_68);
    lVar9 = plVar10[4];
    if ((*(ushort *)((long)plVar10 + 0x2c) & 4) != 0) {
      bVar7 = true;
    }
    if ((*(ushort *)((long)plVar10 + 0x2c) >> 6 & 1) == 0) {
      FUN_00fd378c(plVar10);
      iVar3 = *(int *)(lVar9 + 0x98);
    }
    else {
      plVar14 = *(long **)(lVar9 + 0x48);
      lVar13 = plVar10[5];
      iVar3 = *(int *)(lVar9 + 0xbc);
      lVar19 = *plVar14;
      lVar11 = plVar10[1];
      *(int *)(lVar9 + 0x98) = *(int *)(lVar9 + 0x98) + -1;
      pcVar16 = *(code **)(lVar19 + 0x90);
      plVar10[3] = *(long *)(lVar9 + 0xa8);
      *(long **)(lVar9 + 0xa8) = plVar10;
      (*pcVar16)(plVar14,(ulong)((int)lVar13 - 1) * (long)iVar3,lVar11);
      iVar3 = *(int *)(lVar9 + 0x98);
    }
    if ((iVar3 != 0) || (*(int *)(*(long *)(lVar9 + 0x110) + 0x18) != 0)) goto LAB_00fd50cc;
    cVar4 = *(char *)(lVar9 + 0x14);
    if (cVar4 != '\0') {
      if (cVar4 == '\x01') {
        if (*(char *)(lVar9 + 8) == '\0') {
          FUN_00fd1664(lVar9,0,0);
        }
      }
      else if (cVar4 != '\x06') {
        if (DAT_0146b9d0 != (code *)0x0) {
          (*DAT_0146b9d0)();
        }
        FUN_00fd14ec(lVar9);
        if (DAT_0146b9d8 != (code *)0x0) {
          (*DAT_0146b9d8)();
        }
      }
    }
    goto LAB_00fd50c4;
  }
LAB_00fd4ed8:
  iVar8 = 0;
LAB_00fd50cc:
  iVar23 = iVar23 + 1;
  if (((int)uVar22 <= iVar23) || (iVar8 != 0)) goto LAB_00fd51d4;
  uVar12 = *(uint *)(param_1 + 0x28);
  goto LAB_00fd4e7c;
LAB_00fd4fe8:
  lVar9 = (*DAT_0141bcc0)(*(undefined8 *)(*(long *)(lVar20 + 0x110) + 0x40),uVar2,0);
  if (lVar9 != 0) {
    plVar10 = *(long **)(lVar9 + 8);
    lVar13 = *(long *)(lVar20 + 0x110);
    if (*plVar10 == 0) {
      plVar10 = (long *)FUN_00fd36f0(lVar13,uVar2,lVar9);
      if (plVar10 == (long *)0x0) goto LAB_00fd4ed8;
    }
    else {
      sVar5 = *(short *)((long)plVar10 + 0x2e);
      if (sVar5 == 0) {
        *(int *)(lVar13 + 0x18) = *(int *)(lVar13 + 0x18) + 1;
      }
      *(short *)((long)plVar10 + 0x2e) = sVar5 + 1;
      if (uVar2 == 1) {
        *(long **)(lVar13 + 0x48) = plVar10;
      }
      local_68 = plVar10;
    }
    lVar9 = plVar10[4];
    if ((*(ushort *)((long)plVar10 + 0x2c) & 4) != 0) {
      bVar7 = true;
    }
    if ((*(ushort *)((long)plVar10 + 0x2c) >> 6 & 1) == 0) {
      FUN_00fd378c();
      iVar8 = *(int *)(lVar9 + 0x98);
    }
    else {
      plVar14 = *(long **)(lVar9 + 0x48);
      lVar13 = plVar10[5];
      iVar8 = *(int *)(lVar9 + 0xbc);
      lVar19 = *plVar14;
      lVar11 = plVar10[1];
      *(int *)(lVar9 + 0x98) = *(int *)(lVar9 + 0x98) + -1;
      pcVar16 = *(code **)(lVar19 + 0x90);
      plVar10[3] = *(long *)(lVar9 + 0xa8);
      *(long **)(lVar9 + 0xa8) = plVar10;
      (*pcVar16)(plVar14,(ulong)((int)lVar13 - 1) * (long)iVar8,lVar11);
      iVar8 = *(int *)(lVar9 + 0x98);
    }
    if ((iVar8 == 0) && (*(int *)(*(long *)(lVar9 + 0x110) + 0x18) == 0)) {
      cVar4 = *(char *)(lVar9 + 0x14);
      iVar8 = 0;
      if (cVar4 != '\0') {
        if (cVar4 == '\x01') {
          if (*(char *)(lVar9 + 8) == '\0') {
            FUN_00fd1664(lVar9,0,0);
          }
        }
        else {
          if (cVar4 == '\x06') goto LAB_00fd50c4;
          if (DAT_0146b9d0 != (code *)0x0) {
            (*DAT_0146b9d0)();
          }
          FUN_00fd14ec(lVar9);
          if (DAT_0146b9d8 != (code *)0x0) {
            (*DAT_0146b9d8)();
          }
        }
        iVar8 = 0;
      }
LAB_00fd50c4:
      FUN_00fd0120(lVar9);
      goto LAB_00fd50cc;
    }
  }
  goto LAB_00fd4ed8;
LAB_00fd51d4:
  if ((iVar8 == 0) && (bVar7)) {
    do {
      lVar9 = (*DAT_0141bcc0)(*(undefined8 *)(*(long *)(lVar20 + 0x110) + 0x40),iVar21,0);
      if (lVar9 != 0) {
        plVar10 = *(long **)(lVar9 + 8);
        lVar13 = *(long *)(lVar20 + 0x110);
        if (*plVar10 == 0) {
          plVar10 = (long *)FUN_00fd36f0(lVar13,iVar21,lVar9);
          if (plVar10 == (long *)0x0) goto LAB_00fd5230;
        }
        else {
          sVar5 = *(short *)((long)plVar10 + 0x2e);
          if (sVar5 == 0) {
            *(int *)(lVar13 + 0x18) = *(int *)(lVar13 + 0x18) + 1;
          }
          *(short *)((long)plVar10 + 0x2e) = sVar5 + 1;
          if (iVar21 == 1) {
            *(long **)(lVar13 + 0x48) = plVar10;
          }
        }
        uVar6 = *(ushort *)((long)plVar10 + 0x2c);
        lVar9 = plVar10[4];
        *(ushort *)((long)plVar10 + 0x2c) = uVar6 | 4;
        if ((uVar6 >> 6 & 1) == 0) {
          FUN_00fd378c();
          iVar23 = *(int *)(lVar9 + 0x98);
        }
        else {
          plVar14 = *(long **)(lVar9 + 0x48);
          lVar13 = plVar10[5];
          iVar23 = *(int *)(lVar9 + 0xbc);
          lVar19 = *plVar14;
          lVar11 = plVar10[1];
          *(int *)(lVar9 + 0x98) = *(int *)(lVar9 + 0x98) + -1;
          pcVar16 = *(code **)(lVar19 + 0x90);
          plVar10[3] = *(long *)(lVar9 + 0xa8);
          *(long **)(lVar9 + 0xa8) = plVar10;
          (*pcVar16)(plVar14,(ulong)((int)lVar13 - 1) * (long)iVar23,lVar11);
          iVar23 = *(int *)(lVar9 + 0x98);
        }
        if ((iVar23 == 0) && (*(int *)(*(long *)(lVar9 + 0x110) + 0x18) == 0)) {
          cVar4 = *(char *)(lVar9 + 0x14);
          if (cVar4 != '\0') {
            if (cVar4 == '\x01') {
              if (*(char *)(lVar9 + 8) == '\0') {
                FUN_00fd1664(lVar9,0,0);
              }
            }
            else if (cVar4 != '\x06') {
              if (DAT_0146b9d0 != (code *)0x0) {
                (*DAT_0146b9d0)();
              }
              FUN_00fd14ec(lVar9);
              if (DAT_0146b9d8 != (code *)0x0) {
                (*DAT_0146b9d8)();
              }
            }
          }
          FUN_00fd0120(lVar9);
        }
      }
LAB_00fd5230:
      uVar22 = uVar22 - 1;
      iVar21 = iVar21 + 1;
    } while (uVar22 != 0);
  }
LAB_00fd51f0:
  *(byte *)(lVar20 + 0x18) = *(byte *)(lVar20 + 0x18) & 0xfb;
  return iVar8;
}

