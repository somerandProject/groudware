// rea decompile_all
// name: FUN_00f8536c
// address: 0xf8536c
// body: available
// range: 0xf8536c-0xf857ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8536c(long param_1,long param_2,int param_3)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  
  if (-1 < param_3) {
    uVar2 = *(ushort *)(param_2 + 2);
    uVar10 = 0;
    uVar9 = 0xffffffff;
    iVar14 = 0x8a;
    if (uVar2 != 0) {
      iVar14 = 7;
    }
    iVar13 = 3;
    if (uVar2 != 0) {
      iVar13 = 4;
    }
    iVar16 = 0;
    do {
      uVar12 = (ulong)uVar2;
      uVar10 = uVar10 + 1;
      uVar3 = *(ushort *)(param_2 + uVar10 * 4 + 2);
      iVar5 = iVar16 + 1;
      uVar11 = (uint)uVar3;
      uVar15 = (uint)uVar2;
      if ((iVar14 <= iVar5) || (uVar15 != uVar11)) {
        lVar1 = param_1 + uVar12 * 4;
        if (iVar5 < iVar13) {
          uVar6 = *(uint *)(param_1 + 0x1724);
          do {
            uVar2 = *(ushort *)(lVar1 + 0xaac);
            uVar8 = (uint)*(ushort *)(lVar1 + 0xaae);
            uVar7 = (uint)*(ushort *)(param_1 + 0x1720) | (uint)uVar2 << (ulong)(uVar6 & 0x1f);
            *(short *)(param_1 + 0x1720) = (short)uVar7;
            if ((int)(0x10 - uVar8) < (int)uVar6) {
              uVar6 = *(uint *)(param_1 + 0x28);
              *(uint *)(param_1 + 0x28) = uVar6 + 1;
              *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) = (char)uVar7;
              uVar6 = *(uint *)(param_1 + 0x28);
              *(uint *)(param_1 + 0x28) = uVar6 + 1;
              *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) =
                   *(undefined1 *)(param_1 + 0x1721);
              *(ushort *)(param_1 + 0x1720) =
                   uVar2 >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
              uVar6 = (uVar8 + *(int *)(param_1 + 0x1724)) - 0x10;
            }
            else {
              uVar6 = uVar6 + uVar8;
            }
            iVar5 = iVar5 + -1;
            *(uint *)(param_1 + 0x1724) = uVar6;
          } while (iVar5 != 0);
        }
        else {
          if (uVar15 == 0) {
            if (iVar5 < 0xb) {
              uVar2 = *(ushort *)(param_1 + 0xaf2);
              uVar6 = *(uint *)(param_1 + 0x1724);
              uVar4 = *(ushort *)(param_1 + 0xaf0);
              uVar7 = (uint)*(ushort *)(param_1 + 0x1720) | (uint)uVar4 << (ulong)(uVar6 & 0x1f);
              *(short *)(param_1 + 0x1720) = (short)uVar7;
              if ((int)(0x10 - (uint)uVar2) < (int)uVar6) {
                uVar6 = *(uint *)(param_1 + 0x28);
                *(uint *)(param_1 + 0x28) = uVar6 + 1;
                *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) = (char)uVar7;
                uVar6 = *(uint *)(param_1 + 0x28);
                *(uint *)(param_1 + 0x28) = uVar6 + 1;
                *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) =
                     *(undefined1 *)(param_1 + 0x1721);
                uVar4 = uVar4 >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
                uVar7 = (uint)uVar4;
                *(ushort *)(param_1 + 0x1720) = uVar4;
                uVar6 = ((uint)uVar2 + *(int *)(param_1 + 0x1724)) - 0x10;
              }
              else {
                uVar6 = uVar6 + uVar2;
              }
              uVar7 = uVar7 | iVar16 - 2U << (ulong)(uVar6 & 0x1f);
              *(uint *)(param_1 + 0x1724) = uVar6;
              *(short *)(param_1 + 0x1720) = (short)uVar7;
              if ((int)uVar6 < 0xe) {
                iVar14 = uVar6 + 3;
              }
              else {
                uVar6 = *(uint *)(param_1 + 0x28);
                *(uint *)(param_1 + 0x28) = uVar6 + 1;
                *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) = (char)uVar7;
                uVar6 = *(uint *)(param_1 + 0x28);
                *(uint *)(param_1 + 0x28) = uVar6 + 1;
                *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) =
                     *(undefined1 *)(param_1 + 0x1721);
                *(short *)(param_1 + 0x1720) =
                     (short)((iVar16 - 2U & 0xffff) >>
                            (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f));
                iVar14 = *(int *)(param_1 + 0x1724) + -0xd;
              }
            }
            else {
              uVar2 = *(ushort *)(param_1 + 0xaf6);
              uVar6 = *(uint *)(param_1 + 0x1724);
              uVar4 = *(ushort *)(param_1 + 0xaf4);
              uVar7 = (uint)*(ushort *)(param_1 + 0x1720) | (uint)uVar4 << (ulong)(uVar6 & 0x1f);
              *(short *)(param_1 + 0x1720) = (short)uVar7;
              if ((int)(0x10 - (uint)uVar2) < (int)uVar6) {
                uVar6 = *(uint *)(param_1 + 0x28);
                *(uint *)(param_1 + 0x28) = uVar6 + 1;
                *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) = (char)uVar7;
                uVar6 = *(uint *)(param_1 + 0x28);
                *(uint *)(param_1 + 0x28) = uVar6 + 1;
                *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) =
                     *(undefined1 *)(param_1 + 0x1721);
                uVar4 = uVar4 >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
                uVar7 = (uint)uVar4;
                *(ushort *)(param_1 + 0x1720) = uVar4;
                uVar6 = ((uint)uVar2 + *(int *)(param_1 + 0x1724)) - 0x10;
              }
              else {
                uVar6 = uVar6 + uVar2;
              }
              uVar7 = uVar7 | iVar16 - 10U << (ulong)(uVar6 & 0x1f);
              *(uint *)(param_1 + 0x1724) = uVar6;
              *(short *)(param_1 + 0x1720) = (short)uVar7;
              if ((int)uVar6 < 10) {
                iVar14 = uVar6 + 7;
              }
              else {
                uVar6 = *(uint *)(param_1 + 0x28);
                *(uint *)(param_1 + 0x28) = uVar6 + 1;
                *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) = (char)uVar7;
                uVar6 = *(uint *)(param_1 + 0x28);
                *(uint *)(param_1 + 0x28) = uVar6 + 1;
                *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) =
                     *(undefined1 *)(param_1 + 0x1721);
                *(short *)(param_1 + 0x1720) =
                     (short)((iVar16 - 10U & 0xffff) >>
                            (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f));
                iVar14 = *(int *)(param_1 + 0x1724) + -9;
              }
            }
          }
          else {
            if (uVar15 == (uint)uVar9) {
              uVar6 = *(uint *)(param_1 + 0x1724);
              iVar16 = iVar5;
            }
            else {
              uVar2 = *(ushort *)(lVar1 + 0xaae);
              uVar6 = *(uint *)(param_1 + 0x1724);
              uVar4 = *(ushort *)(lVar1 + 0xaac);
              uVar7 = (uint)*(ushort *)(param_1 + 0x1720) | (uint)uVar4 << (ulong)(uVar6 & 0x1f);
              *(short *)(param_1 + 0x1720) = (short)uVar7;
              if ((int)(0x10 - (uint)uVar2) < (int)uVar6) {
                uVar6 = *(uint *)(param_1 + 0x28);
                *(uint *)(param_1 + 0x28) = uVar6 + 1;
                *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) = (char)uVar7;
                uVar6 = *(uint *)(param_1 + 0x28);
                *(uint *)(param_1 + 0x28) = uVar6 + 1;
                *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) =
                     *(undefined1 *)(param_1 + 0x1721);
                *(ushort *)(param_1 + 0x1720) =
                     uVar4 >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
                uVar6 = ((uint)uVar2 + *(int *)(param_1 + 0x1724)) - 0x10;
              }
              else {
                uVar6 = uVar6 + uVar2;
              }
              *(uint *)(param_1 + 0x1724) = uVar6;
            }
            uVar2 = *(ushort *)(param_1 + 0xaee);
            uVar4 = *(ushort *)(param_1 + 0xaec);
            uVar7 = (uint)*(ushort *)(param_1 + 0x1720) | (uint)uVar4 << (ulong)(uVar6 & 0x1f);
            *(short *)(param_1 + 0x1720) = (short)uVar7;
            if ((int)(0x10 - (uint)uVar2) < (int)uVar6) {
              uVar6 = *(uint *)(param_1 + 0x28);
              *(uint *)(param_1 + 0x28) = uVar6 + 1;
              *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) = (char)uVar7;
              uVar6 = *(uint *)(param_1 + 0x28);
              *(uint *)(param_1 + 0x28) = uVar6 + 1;
              *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) =
                   *(undefined1 *)(param_1 + 0x1721);
              uVar4 = uVar4 >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
              uVar7 = (uint)uVar4;
              *(ushort *)(param_1 + 0x1720) = uVar4;
              uVar6 = ((uint)uVar2 + *(int *)(param_1 + 0x1724)) - 0x10;
            }
            else {
              uVar6 = uVar6 + uVar2;
            }
            uVar7 = uVar7 | iVar16 - 3U << (ulong)(uVar6 & 0x1f);
            *(uint *)(param_1 + 0x1724) = uVar6;
            *(short *)(param_1 + 0x1720) = (short)uVar7;
            if ((int)uVar6 < 0xf) {
              iVar14 = uVar6 + 2;
            }
            else {
              uVar6 = *(uint *)(param_1 + 0x28);
              *(uint *)(param_1 + 0x28) = uVar6 + 1;
              *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) = (char)uVar7;
              uVar6 = *(uint *)(param_1 + 0x28);
              *(uint *)(param_1 + 0x28) = uVar6 + 1;
              *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar6) =
                   *(undefined1 *)(param_1 + 0x1721);
              *(short *)(param_1 + 0x1720) =
                   (short)((iVar16 - 3U & 0xffff) >>
                          (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f));
              iVar14 = *(int *)(param_1 + 0x1724) + -0xe;
            }
          }
          *(int *)(param_1 + 0x1724) = iVar14;
        }
        iVar5 = 0;
        uVar9 = uVar12;
        if (uVar11 == 0) {
          iVar14 = 0x8a;
          iVar13 = 3;
        }
        else {
          iVar13 = 3;
          if (uVar15 != uVar11) {
            iVar13 = 4;
          }
          iVar14 = 6;
          if (uVar15 != uVar11) {
            iVar14 = 7;
          }
        }
      }
      iVar16 = iVar5;
      uVar2 = uVar3;
    } while (uVar10 != param_3 + 1);
  }
  return;
}

