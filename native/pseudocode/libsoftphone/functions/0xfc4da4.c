// rea decompile_all
// name: FUN_00fc4da4
// address: 0xfc4da4
// body: available
// range: 0xfc4da4-0xfc50bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00fc4da4(long param_1,byte *param_2,byte param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined1 auStack_44 [4];
  
  uVar9 = (uint)param_3;
  uVar14 = 2;
  if (((uVar9 == 4) || (uVar9 == 8)) || (uVar14 = uVar9, 0xfffffffc < uVar9 - 4)) {
    if (param_2 == (byte *)0x0) {
      lVar5 = *(long *)(param_1 + 0x10);
joined_r0x00fc4e68:
      if ((lVar5 != 0) && (*(long *)(lVar5 + ((ulong)uVar14 - 1) * 0x28 + 0x18) != 0)) {
        if (*(int *)(param_1 + 0xa4) != 0) {
          FUN_00fb4388(param_1,5,
                       "unable to delete/modify collation sequence due to active statements");
          return 5;
        }
        for (lVar6 = *(long *)(param_1 + 8); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x58)) {
          *(ushort *)(lVar6 + 0x8c) = *(ushort *)(lVar6 + 0x8c) | 8;
        }
        pbVar10 = (byte *)(lVar5 + ((ulong)uVar14 - 1) * 0x28 + 8);
        if (uVar14 == (*pbVar10 & 0xfffffff7)) {
          lVar5 = FUN_00ff0b20(param_1 + 0x290,param_2,auStack_44);
          if (lVar5 == 0) {
            lVar5 = 0;
          }
          else {
            lVar5 = *(long *)(lVar5 + 0x10);
          }
          bVar7 = *pbVar10;
          if (*(byte *)(lVar5 + 8) == bVar7) {
            if (*(code **)(lVar5 + 0x20) == (code *)0x0) {
              bVar7 = *(byte *)(lVar5 + 8);
            }
            else {
              (**(code **)(lVar5 + 0x20))(*(undefined8 *)(lVar5 + 0x10));
              bVar7 = *pbVar10;
            }
            *(undefined8 *)(lVar5 + 0x18) = 0;
          }
          if (*(byte *)(lVar5 + 0x30) == bVar7) {
            if (*(code **)(lVar5 + 0x48) != (code *)0x0) {
              (**(code **)(lVar5 + 0x48))(*(undefined8 *)(lVar5 + 0x38));
              bVar7 = *pbVar10;
            }
            *(undefined8 *)(lVar5 + 0x40) = 0;
          }
          if (*(byte *)(lVar5 + 0x58) == bVar7) {
            if (*(code **)(lVar5 + 0x70) != (code *)0x0) {
              (**(code **)(lVar5 + 0x70))(*(undefined8 *)(lVar5 + 0x60));
            }
            *(undefined8 *)(lVar5 + 0x68) = 0;
          }
        }
      }
    }
    else {
      if (*(long *)(param_1 + 0x2a0) == 0) {
        piVar8 = (int *)(param_1 + 0x298);
        iVar3 = *(int *)(param_1 + 0x294);
      }
      else {
        bVar7 = *param_2;
        if (bVar7 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 0;
          pbVar10 = param_2;
          do {
            uVar12 = (ulong)bVar7;
            pbVar10 = pbVar10 + 1;
            bVar7 = *pbVar10;
            uVar9 = uVar9 ^ uVar9 << 3 ^ (uint)(byte)(&DAT_002fed8a)[uVar12];
          } while (bVar7 != 0);
        }
        uVar2 = *(uint *)(param_1 + 0x290);
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = uVar9 / uVar2;
        }
        piVar1 = (int *)(*(long *)(param_1 + 0x2a0) + (ulong)(uVar9 - uVar4 * uVar2) * 0x10);
        piVar8 = piVar1 + 2;
        iVar3 = *piVar1;
      }
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        piVar8 = *(int **)piVar8;
        pbVar10 = *(byte **)(piVar8 + 6);
        if (pbVar10 != (byte *)0x0) {
          uVar12 = (ulong)*pbVar10;
          pbVar11 = param_2;
          if (*pbVar10 != 0) {
            do {
              pbVar10 = pbVar10 + 1;
              if ((&DAT_002fed8a)[uVar12] != (&DAT_002fed8a)[*pbVar11]) break;
              uVar12 = (ulong)*pbVar10;
              pbVar11 = pbVar11 + 1;
            } while (*pbVar10 != 0);
          }
          if ((&DAT_002fed8a)[uVar12] == (&DAT_002fed8a)[*pbVar11]) {
            if (piVar8 != (int *)0x0) {
              lVar5 = *(long *)(piVar8 + 4);
              goto joined_r0x00fc4e68;
            }
            break;
          }
        }
      }
    }
    lVar5 = FUN_0100afbc(param_1,uVar14,param_2,1);
    if (lVar5 == 0) {
      uVar13 = 7;
    }
    else {
      *(undefined8 *)(lVar5 + 0x10) = param_4;
      *(undefined8 *)(lVar5 + 0x18) = param_5;
      lVar6 = *(long *)(param_1 + 0x140);
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined8 *)(lVar5 + 0x20) = param_6;
      *(byte *)(lVar5 + 8) = (byte)uVar14 | param_3 & 8;
      if (lVar6 == 0) {
        uVar13 = 0;
      }
      else if ((*(ushort *)(lVar6 + 8) & 0x2460) == 0) {
        uVar13 = 0;
        *(undefined2 *)(lVar6 + 8) = 1;
      }
      else {
        FUN_00fdb73c();
        uVar13 = 0;
      }
    }
  }
  else {
    uVar13 = 0x15;
    FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x1fcb1,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  }
  return uVar13;
}

