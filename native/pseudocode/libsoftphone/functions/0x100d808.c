// rea decompile_all
// name: FUN_0100d808
// address: 0x100d808
// body: available
// range: 0x100d808-0x100da6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0100d808(long *param_1,byte *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  undefined8 *puVar11;
  int *piVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  
  if (param_2 == (byte *)0x0) {
    return (undefined8 *)0x0;
  }
  lVar6 = *param_1;
LAB_0100d838:
  uVar13 = *(uint *)(param_2 + 4);
  if ((uVar13 >> 9 & 1) != 0) {
    return (undefined8 *)0x0;
  }
  bVar3 = *param_2;
  if (0x99 < bVar3) {
    switch(bVar3) {
    case 0x9a:
    case 0x9c:
      goto switchD_0100d864_caseD_9a;
    default:
      goto switchD_0100d864_caseD_9b;
    case 0x9e:
switchD_0100d864_caseD_9e:
      pbVar9 = *(byte **)(param_2 + 0x10);
      goto LAB_0100d830;
    case 0x9f:
      goto switchD_0100d864_caseD_9f;
    }
  }
  if (bVar3 == 0x26) goto switchD_0100d864_caseD_9e;
  if (bVar3 == 0x3e) goto switchD_0100d864_caseD_9a;
  if (bVar3 == 0x5f) goto LAB_0100d950;
switchD_0100d864_caseD_9b:
  if ((uVar13 >> 8 & 1) == 0) {
    return (undefined8 *)0x0;
  }
  pbVar9 = *(byte **)(param_2 + 0x10);
  if ((pbVar9 == (byte *)0x0) || ((pbVar9[5] & 1) == 0)) {
    pbVar9 = *(byte **)(param_2 + 0x18);
    puVar1 = *(uint **)(param_2 + 0x20);
    if ((puVar1 != (uint *)0x0) && ((uVar13 >> 0xb & 1) == 0)) {
      uVar10 = (ulong)*puVar1;
      if (0 < (int)*puVar1) {
        puVar11 = *(undefined8 **)(puVar1 + 2);
        do {
          if ((((byte *)*puVar11)[5] & 1) != 0) {
            pbVar9 = (byte *)*puVar11;
            break;
          }
          puVar11 = puVar11 + 4;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
  }
LAB_0100d830:
  param_2 = pbVar9;
  if (param_2 == (byte *)0x0) {
    return (undefined8 *)0x0;
  }
  goto LAB_0100d838;
switchD_0100d864_caseD_9f:
  if (param_2[0x36] == 0x5f) {
LAB_0100d950:
    puVar11 = (undefined8 *)
              FUN_0100b0e4(param_1,*(undefined1 *)(lVar6 + 0x4e),0,*(undefined8 *)(param_2 + 8));
    if (puVar11 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    goto LAB_0100da3c;
  }
switchD_0100d864_caseD_9a:
  if (*(long *)(param_2 + 0x40) != 0) {
    if ((short)*(ushort *)(param_2 + 0x30) < 0) {
      return (undefined8 *)0x0;
    }
    pbVar9 = *(byte **)(*(long *)(*(long *)(param_2 + 0x40) + 8) +
                        (ulong)*(ushort *)(param_2 + 0x30) * 0x30 + 0x20);
    if (pbVar9 == (byte *)0x0) {
      lVar8 = *(long *)(lVar6 + 0x10);
      goto joined_r0x0100d978;
    }
    if (*(long *)(lVar6 + 0x2a0) == 0) {
      piVar12 = (int *)(lVar6 + 0x298);
      piVar7 = (int *)(lVar6 + 0x294);
    }
    else {
      bVar3 = *pbVar9;
      if (bVar3 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = 0;
        pbVar15 = pbVar9;
        do {
          uVar10 = (ulong)bVar3;
          pbVar15 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar13 = uVar13 ^ uVar13 << 3 ^ (uint)(byte)(&DAT_002fed8a)[uVar10];
        } while (bVar3 != 0);
      }
      uVar2 = *(uint *)(lVar6 + 0x290);
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = uVar13 / uVar2;
      }
      piVar7 = (int *)(*(long *)(lVar6 + 0x2a0) + (ulong)(uVar13 - uVar4 * uVar2) * 0x10);
      piVar12 = piVar7 + 2;
    }
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      return (undefined8 *)0x0;
    }
    do {
      piVar12 = *(int **)piVar12;
      pbVar15 = *(byte **)(piVar12 + 6);
      if (pbVar15 != (byte *)0x0) {
        uVar10 = (ulong)*pbVar15;
        pbVar14 = pbVar9;
        if (*pbVar15 != 0) {
          do {
            pbVar15 = pbVar15 + 1;
            if ((&DAT_002fed8a)[uVar10] != (&DAT_002fed8a)[*pbVar14]) break;
            uVar10 = (ulong)*pbVar15;
            pbVar14 = pbVar14 + 1;
          } while (*pbVar15 != 0);
        }
        if ((&DAT_002fed8a)[uVar10] == (&DAT_002fed8a)[*pbVar14]) {
          if (piVar12 == (int *)0x0) {
            return (undefined8 *)0x0;
          }
          lVar8 = *(long *)(piVar12 + 4);
joined_r0x0100d978:
          if (lVar8 == 0) {
            return (undefined8 *)0x0;
          }
          puVar11 = (undefined8 *)(lVar8 + (ulong)*(byte *)(lVar6 + 0x4e) * 0x28 + -0x28);
          if (puVar11 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
LAB_0100da3c:
          lVar6 = FUN_0100b0e4(param_1,*(undefined1 *)(*param_1 + 0x4e),puVar11,*puVar11);
          if (lVar6 == 0) {
            return (undefined8 *)0x0;
          }
          return puVar11;
        }
      }
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        return (undefined8 *)0x0;
      }
    } while( true );
  }
  goto switchD_0100d864_caseD_9b;
}

