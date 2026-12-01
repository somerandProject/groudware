// rea decompile_all
// name: FUN_00feb0c4
// address: 0xfeb0c4
// body: available
// range: 0xfeb0c4-0xfeb28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00feb0c4(long param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  byte bVar5;
  short sVar6;
  long lVar7;
  long lVar8;
  short *psVar9;
  short sVar10;
  
  do {
    bVar5 = *(byte *)(param_1 + 0x6d);
    if (bVar5 != 1) {
      if (2 < bVar5) {
        uVar4 = FUN_00fe9cd8(param_1);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        bVar5 = *(byte *)(param_1 + 0x6d);
      }
      if (bVar5 == 0) {
LAB_00feb1d8:
        *param_2 = 1;
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x68);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x6d) = 1;
        *(undefined4 *)(param_1 + 0x68) = 0;
        if (iVar2 < 0) {
          return 0;
        }
      }
    }
    sVar6 = *(short *)(param_1 + 0x70);
    lVar8 = (long)sVar6;
    lVar7 = *(long *)(param_1 + lVar8 * 8 + 0xa0);
    if (*(char *)(lVar7 + 5) == '\0') {
      puVar1 = (undefined1 *)
               (*(long *)(lVar7 + 0x60) + (ulong)*(ushort *)(param_1 + lVar8 * 2 + 0x72) * 2);
      uVar3 = *(uint *)(*(long *)(lVar7 + 0x50) +
                       (ulong)(CONCAT11(*puVar1,puVar1[1]) & *(ushort *)(lVar7 + 0x14)));
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      while( true ) {
        uVar4 = FUN_00fea2b4(param_1,uVar3);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        lVar7 = (long)*(short *)(param_1 + 0x70);
        lVar8 = *(long *)(param_1 + lVar7 * 8 + 0xa0);
        if (*(char *)(lVar8 + 5) != '\0') break;
        uVar3 = *(uint *)((ulong)*(byte *)(lVar8 + 6) + *(long *)(lVar8 + 0x50) + 8);
        *(undefined2 *)(param_1 + lVar7 * 2 + 0x72) = *(undefined2 *)(lVar8 + 0x12);
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      }
      *(short *)(param_1 + lVar7 * 2 + 0x72) = *(short *)(lVar8 + 0x12) + -1;
      return 0;
    }
    psVar9 = (short *)(param_1 + lVar8 * 2 + 0x72);
    sVar10 = *psVar9;
    if (sVar10 == 0) {
      do {
        if (sVar6 == 0) {
          *(undefined1 *)(param_1 + 0x6d) = 0;
          goto LAB_00feb1d8;
        }
        lVar7 = *(long *)(param_1 + lVar8 * 8 + 0xa0);
        if (lVar7 != 0) {
          FUN_00fd35fc(*(undefined8 *)(lVar7 + 0x68));
          sVar6 = *(short *)(param_1 + 0x70);
        }
        sVar6 = sVar6 + -1;
        *(undefined2 *)(param_1 + 0x48) = 0;
        *(short *)(param_1 + 0x70) = sVar6;
        lVar8 = (long)sVar6;
        psVar9 = (short *)(param_1 + (long)sVar6 * 2 + 0x72);
        sVar10 = *psVar9;
        *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xf9;
      } while (sVar10 == 0);
    }
    *psVar9 = sVar10 + -1;
    lVar7 = *(long *)(param_1 + (long)*(short *)(param_1 + 0x70) * 8 + 0xa0);
    if (*(char *)(lVar7 + 2) == '\0') {
      return 0;
    }
    if (*(char *)(lVar7 + 5) != '\0') {
      return 0;
    }
    bVar5 = *(byte *)(param_1 + 0x6c);
    *param_2 = 0;
    *(undefined2 *)(param_1 + 0x48) = 0;
    *(byte *)(param_1 + 0x6c) = bVar5 & 0xf1;
  } while( true );
}

