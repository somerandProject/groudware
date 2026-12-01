// rea decompile_all
// name: FUN_011cd9a4
// address: 0x11cd9a4
// body: available
// range: 0x11cd9a4-0x11cdcc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011cd9a4(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  byte *pbVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint local_80 [2];
  ulong local_78;
  uint local_70;
  byte local_68 [8];
  
  lVar1 = param_2 + 0x20;
  uVar6 = FUN_011ce7b4(lVar1);
  if ((uVar6 & 1) != 0) {
    return 5;
  }
  uVar6 = FUN_011ce7c8(lVar1);
  if ((uVar6 & 1) == 0) {
    uVar6 = FUN_011ce814(lVar1);
    if ((uVar6 & 1) == 0) {
      return 4;
    }
    puVar15 = *(ushort **)(param_2 + 0x10);
    uVar16 = *(uint *)(param_2 + 0x18);
    if (*(char *)(param_2 + 0x21) != '\0') {
      if ((int)uVar16 < 1) {
        return 2;
      }
      if (uVar16 <= (byte)*puVar15) {
        return 2;
      }
      lVar1 = (ulong)(byte)*puVar15 + 1;
      uVar16 = uVar16 - (int)lVar1;
      puVar15 = (ushort *)((long)puVar15 + lVar1);
    }
    if (1 < (int)uVar16) {
      uVar16 = uVar16 + 2;
      do {
        FUN_0122381c(local_68,((*puVar15 & 0xff00) << 8 | (uint)*puVar15 << 0x18) >> 0x10);
        local_70 = (uint)local_68[0];
        local_78 = (ulong)local_68 | 1;
        FUN_0121d03c(param_1,&local_78);
        uVar16 = uVar16 - 2;
        puVar15 = puVar15 + 1;
      } while (3 < uVar16);
    }
    return 1;
  }
  pbVar14 = *(byte **)(param_2 + 0x10);
  local_80[0] = 0;
  local_80[1] = 0;
  uVar16 = *(uint *)(param_2 + 0x18);
  iVar12 = *(int *)(param_2 + 0xc);
  if (*(char *)(param_2 + 0x21) != '\0') {
    if ((int)uVar16 < 1) {
      return 2;
    }
    bVar4 = *pbVar14;
    uVar6 = (ulong)bVar4;
    if (uVar16 <= bVar4) {
      return 2;
    }
    lVar1 = uVar6 + 1;
    lVar8 = (long)(int)uVar16;
    uVar16 = uVar16 - (int)lVar1;
    if (1 < bVar4) {
      pbVar9 = pbVar14 + 1;
      do {
        bVar4 = pbVar9[1];
        if ((int)uVar6 - 2U < (uint)bVar4) break;
        if (*pbVar9 == 0x25) {
          if ((bVar4 == 1) && (uVar10 = (uint)pbVar9[2], uVar10 - 1 < 0xd)) {
            puVar11 = local_80;
            goto LAB_011cdad4;
          }
        }
        else if (((*pbVar9 == 0x24) && (bVar4 == 1)) && (uVar10 = (uint)pbVar9[2], uVar10 - 1 < 0xd)
                ) {
          puVar11 = local_80 + 1;
LAB_011cdad4:
          *puVar11 = uVar10;
        }
        uVar10 = (int)uVar6 - (int)((ulong)bVar4 + 2);
        uVar6 = (ulong)uVar10;
        pbVar9 = pbVar9 + (ulong)bVar4 + 2;
      } while (1 < (int)uVar10);
    }
    uVar10 = 0xfffffff8;
    if (lVar1 <= lVar8) {
      uVar10 = (int)lVar1 << 3;
    }
    if (uVar16 == 0) {
      return 1;
    }
    pbVar9 = pbVar14 + lVar1;
    iVar13 = (int)(uVar10 | 6) / 7;
    iVar12 = iVar12 - iVar13;
    uVar10 = iVar13 * 7 - uVar10;
    pbVar14 = pbVar9;
    if (uVar10 != 0) {
      pbVar14 = pbVar9 + 1;
      uVar16 = uVar16 - 1;
      uVar17 = 8 - uVar10;
      uVar10 = (uint)(*pbVar9 >> (ulong)(uVar10 & 0x1f));
      goto LAB_011cdba4;
    }
  }
  uVar10 = 0;
  uVar17 = 0;
LAB_011cdba4:
  lVar1 = (long)(int)local_80[0];
  lVar8 = (long)(int)local_80[1];
  uVar18 = 0;
  if ((int)uVar17 < 7) goto LAB_011cdc48;
  do {
    iVar13 = iVar12;
    if (iVar12 == 0) goto LAB_011cdc48;
    do {
      uVar3 = uVar10 & 0x7f;
      uVar6 = (ulong)uVar3;
      if (uVar3 != 0x1b) {
        puVar2 = &UNK_0031f364 + lVar8 * 0x200;
        if (uVar18 != 0x1b) {
          puVar2 = &DAT_0031d764 + lVar1 * 0x200;
        }
        FUN_0122381c(local_68,*(undefined4 *)(puVar2 + uVar6 * 4));
        local_70 = (uint)local_68[0];
        local_78 = (ulong)local_68 | 1;
        FUN_0121d03c(param_1,&local_78);
      }
      uVar10 = uVar10 >> 7;
      iVar12 = iVar13 + -1;
      uVar7 = uVar17 - 7;
      pbVar9 = pbVar14;
    } while ((0xd < uVar17) &&
            (bVar5 = iVar13 != 1, iVar13 = iVar12, uVar17 = uVar7, uVar18 = uVar3, bVar5));
    while( true ) {
      if (uVar16 == 0) {
        return 1;
      }
      if (iVar12 == 0) {
        return 1;
      }
      pbVar14 = pbVar9 + 1;
      uVar17 = uVar7 + 8;
      uVar16 = uVar16 - 1;
      uVar10 = (uint)*pbVar9 << (ulong)(uVar7 & 0x1f) | uVar10;
      uVar18 = (uint)uVar6;
      if (6 < (int)uVar17) break;
LAB_011cdc48:
      uVar6 = (ulong)uVar18;
      pbVar9 = pbVar14;
      uVar7 = uVar17;
    }
  } while( true );
}

