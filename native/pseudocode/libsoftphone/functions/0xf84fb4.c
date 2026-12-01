// rea decompile_all
// name: FUN_00f84fb4
// address: 0xf84fb4
// body: available
// range: 0xf84fb4-0xf8536b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f84fb4(long param_1,long param_2,long param_3)

{
  long lVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  
  if (*(int *)(param_1 + 0x16fc) == 0) {
    uVar10 = *(uint *)(param_1 + 0x1724);
    uVar9 = (uint)*(ushort *)(param_1 + 0x1720);
  }
  else {
    uVar13 = 0;
    do {
      lVar1 = uVar13 * 2;
      bVar5 = *(byte *)(*(long *)(param_1 + 0x16f0) + uVar13);
      uVar13 = uVar13 + 1;
      uVar8 = (uint)*(ushort *)(*(long *)(param_1 + 0x1700) + lVar1);
      if (uVar8 == 0) {
        puVar2 = (ushort *)(param_2 + (ulong)bVar5 * 4);
        uVar10 = *(uint *)(param_1 + 0x1724);
        uVar6 = *puVar2;
        uVar8 = (uint)puVar2[1];
        uVar9 = (uint)*(ushort *)(param_1 + 0x1720) | (uint)uVar6 << (ulong)(uVar10 & 0x1f);
        *(short *)(param_1 + 0x1720) = (short)uVar9;
        if ((int)(0x10 - uVar8) < (int)uVar10) {
          uVar10 = *(uint *)(param_1 + 0x28);
          *(uint *)(param_1 + 0x28) = uVar10 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) = (char)uVar9;
          uVar10 = *(uint *)(param_1 + 0x28);
          *(uint *)(param_1 + 0x28) = uVar10 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) =
               *(undefined1 *)(param_1 + 0x1721);
          uVar6 = uVar6 >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
          uVar9 = (uint)uVar6;
          *(ushort *)(param_1 + 0x1720) = uVar6;
          uVar10 = (uVar8 + *(int *)(param_1 + 0x1724)) - 0x10;
        }
        else {
          uVar10 = uVar10 + uVar8;
        }
LAB_00f8500c:
        *(uint *)(param_1 + 0x1724) = uVar10;
      }
      else {
        uVar11 = (ulong)(byte)(&DAT_002fb9dc)[bVar5];
        uVar10 = *(uint *)(param_1 + 0x1724);
        lVar1 = (uVar11 << 2 | 0x400) + param_2;
        uVar6 = *(ushort *)(lVar1 + 6);
        uVar7 = *(ushort *)(lVar1 + 4);
        uVar9 = (uint)*(ushort *)(param_1 + 0x1720) | (uint)uVar7 << (ulong)(uVar10 & 0x1f);
        *(short *)(param_1 + 0x1720) = (short)uVar9;
        if ((int)(0x10 - (uint)uVar6) < (int)uVar10) {
          uVar10 = *(uint *)(param_1 + 0x28);
          *(uint *)(param_1 + 0x28) = uVar10 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) = (char)uVar9;
          uVar10 = *(uint *)(param_1 + 0x28);
          *(uint *)(param_1 + 0x28) = uVar10 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) =
               *(undefined1 *)(param_1 + 0x1721);
          uVar7 = uVar7 >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
          uVar9 = (uint)uVar7;
          *(ushort *)(param_1 + 0x1720) = uVar7;
          uVar10 = ((uint)uVar6 + *(int *)(param_1 + 0x1724)) - 0x10;
        }
        else {
          uVar10 = uVar10 + uVar6;
        }
        *(uint *)(param_1 + 0x1724) = uVar10;
        if (uVar11 - 8 < 0x14) {
          iVar12 = *(int *)(&DAT_002fc120 + uVar11 * 4);
          iVar4 = *(int *)(&DAT_002fbfd4 + uVar11 * 4);
          uVar9 = uVar9 | (uint)bVar5 - iVar12 << (ulong)(uVar10 & 0x1f);
          *(short *)(param_1 + 0x1720) = (short)uVar9;
          if (0x10 - iVar4 < (int)uVar10) {
            uVar10 = *(uint *)(param_1 + 0x28);
            *(uint *)(param_1 + 0x28) = uVar10 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) = (char)uVar9;
            uVar10 = *(uint *)(param_1 + 0x28);
            *(uint *)(param_1 + 0x28) = uVar10 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) =
                 *(undefined1 *)(param_1 + 0x1721);
            uVar9 = ((uint)bVar5 - iVar12 & 0xffff) >>
                    (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
            *(short *)(param_1 + 0x1720) = (short)uVar9;
            uVar10 = (iVar4 + *(int *)(param_1 + 0x1724)) - 0x10;
          }
          else {
            uVar10 = iVar4 + uVar10;
          }
          *(uint *)(param_1 + 0x1724) = uVar10;
        }
        uVar8 = uVar8 - 1;
        uVar3 = uVar8;
        if (0xff < uVar8) {
          uVar3 = (uVar8 >> 7) + 0x100;
        }
        uVar11 = (ulong)(byte)(&DAT_002fb7dc)[uVar3];
        puVar2 = (ushort *)(param_3 + uVar11 * 4);
        uVar6 = puVar2[1];
        uVar7 = *puVar2;
        uVar9 = uVar9 | (uint)uVar7 << (ulong)(uVar10 & 0x1f);
        *(short *)(param_1 + 0x1720) = (short)uVar9;
        if ((int)(0x10 - (uint)uVar6) < (int)uVar10) {
          uVar10 = *(uint *)(param_1 + 0x28);
          *(uint *)(param_1 + 0x28) = uVar10 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) = (char)uVar9;
          uVar10 = *(uint *)(param_1 + 0x28);
          *(uint *)(param_1 + 0x28) = uVar10 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) =
               *(undefined1 *)(param_1 + 0x1721);
          uVar7 = uVar7 >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
          uVar9 = (uint)uVar7;
          *(ushort *)(param_1 + 0x1720) = uVar7;
          uVar10 = ((uint)uVar6 + *(int *)(param_1 + 0x1724)) - 0x10;
        }
        else {
          uVar10 = uVar10 + uVar6;
        }
        *(uint *)(param_1 + 0x1724) = uVar10;
        if (uVar11 - 4 < 0x1a) {
          iVar12 = *(int *)(&DAT_002fc194 + uVar11 * 4);
          iVar4 = *(int *)(&DAT_002fc048 + uVar11 * 4);
          uVar9 = uVar9 | uVar8 - iVar12 << (ulong)(uVar10 & 0x1f);
          *(short *)(param_1 + 0x1720) = (short)uVar9;
          if (0x10 - iVar4 < (int)uVar10) {
            uVar10 = *(uint *)(param_1 + 0x28);
            *(uint *)(param_1 + 0x28) = uVar10 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) = (char)uVar9;
            uVar10 = *(uint *)(param_1 + 0x28);
            *(uint *)(param_1 + 0x28) = uVar10 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) =
                 *(undefined1 *)(param_1 + 0x1721);
            uVar9 = (uVar8 - iVar12 & 0xffff) >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
            *(short *)(param_1 + 0x1720) = (short)uVar9;
            uVar10 = (iVar4 + *(int *)(param_1 + 0x1724)) - 0x10;
          }
          else {
            uVar10 = iVar4 + uVar10;
          }
          goto LAB_00f8500c;
        }
      }
    } while (uVar13 < *(uint *)(param_1 + 0x16fc));
  }
  uVar6 = *(ushort *)(param_2 + 0x402);
  uVar7 = *(ushort *)(param_2 + 0x400);
  uVar9 = uVar9 | (uint)uVar7 << (ulong)(uVar10 & 0x1f);
  *(short *)(param_1 + 0x1720) = (short)uVar9;
  if ((int)(0x10 - (uint)uVar6) < (int)uVar10) {
    uVar10 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar10 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) = (char)uVar9;
    uVar10 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar10 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar10) = *(undefined1 *)(param_1 + 0x1721);
    *(ushort *)(param_1 + 0x1720) = uVar7 >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
    iVar12 = (uint)uVar6 + *(int *)(param_1 + 0x1724) + -0x10;
  }
  else {
    iVar12 = uVar10 + uVar6;
  }
  *(int *)(param_1 + 0x1724) = iVar12;
  *(uint *)(param_1 + 0x171c) = (uint)*(ushort *)(param_2 + 0x402);
  return;
}

