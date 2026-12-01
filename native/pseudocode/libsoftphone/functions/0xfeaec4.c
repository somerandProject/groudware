// rea decompile_all
// name: FUN_00feaec4
// address: 0xfeaec4
// body: available
// range: 0xfe57c0-0xfe58a7 inclusive
// range: 0xfeaec4-0xfeb0c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00feaec4(long param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  ushort uVar5;
  undefined8 uVar6;
  byte bVar7;
  short sVar8;
  long lVar9;
  long lVar10;
  
  while( true ) {
    bVar7 = *(byte *)(param_1 + 0x6d);
    if (bVar7 != 1) {
      if (2 < bVar7) {
        uVar6 = FUN_00fe9cd8(param_1);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        bVar7 = *(byte *)(param_1 + 0x6d);
      }
      if (bVar7 == 0) {
        *param_2 = 1;
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x68);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined1 *)(param_1 + 0x6d) = 1;
        if (0 < iVar2) {
          return 0;
        }
      }
    }
    lVar10 = param_1 + (long)*(short *)(param_1 + 0x70) * 2;
    lVar9 = *(long *)(param_1 + (long)*(short *)(param_1 + 0x70) * 8 + 0xa0);
    uVar5 = *(short *)(lVar10 + 0x72) + 1;
    *(ushort *)(lVar10 + 0x72) = uVar5;
    if (uVar5 < *(ushort *)(lVar9 + 0x12)) {
      if (*(char *)(lVar9 + 5) != '\0') {
        return 0;
      }
      do {
        lVar10 = *(long *)(param_1 + (long)*(short *)(param_1 + 0x70) * 8 + 0xa0);
        if (*(char *)(lVar10 + 5) != '\0') {
          return 0;
        }
        puVar1 = (undefined1 *)
                 (*(long *)(lVar10 + 0x60) +
                 (ulong)*(ushort *)(param_1 + (long)*(short *)(param_1 + 0x70) * 2 + 0x72) * 2);
        uVar3 = *(uint *)(*(long *)(lVar10 + 0x50) +
                         (ulong)(CONCAT11(*puVar1,puVar1[1]) & *(ushort *)(lVar10 + 0x14)));
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        uVar6 = FUN_00fea2b4(param_1,uVar3 >> 0x10 | uVar3 << 0x10);
      } while ((int)uVar6 == 0);
      return uVar6;
    }
    if (*(char *)(lVar9 + 5) == '\0') break;
    sVar8 = *(short *)(param_1 + 0x70);
    do {
      if (sVar8 == 0) {
        *(undefined1 *)(param_1 + 0x6d) = 0;
        *param_2 = 1;
        return 0;
      }
      lVar10 = *(long *)(param_1 + (long)sVar8 * 8 + 0xa0);
      if (lVar10 != 0) {
        FUN_00fd35fc(*(undefined8 *)(lVar10 + 0x68));
        sVar8 = *(short *)(param_1 + 0x70);
      }
      sVar8 = sVar8 + -1;
      *(undefined2 *)(param_1 + 0x48) = 0;
      *(short *)(param_1 + 0x70) = sVar8;
      lVar10 = *(long *)(param_1 + (long)sVar8 * 8 + 0xa0);
      uVar5 = *(ushort *)(param_1 + (long)sVar8 * 2 + 0x72);
      *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xf9;
    } while (*(ushort *)(lVar10 + 0x12) <= uVar5);
    if (*(char *)(lVar10 + 2) == '\0') {
      return 0;
    }
    bVar7 = *(byte *)(param_1 + 0x6c);
    cVar4 = *(char *)(param_1 + 0x6d);
    *(undefined2 *)(param_1 + 0x48) = 0;
    *param_2 = 0;
    *(byte *)(param_1 + 0x6c) = bVar7 & 0xf9;
    if (cVar4 == '\x01') {
      lVar10 = param_1 + (long)*(short *)(param_1 + 0x70) * 2;
      lVar9 = *(long *)(param_1 + (long)*(short *)(param_1 + 0x70) * 8 + 0xa0);
      uVar5 = *(short *)(lVar10 + 0x72) + 1;
      *(ushort *)(lVar10 + 0x72) = uVar5;
      if (uVar5 < *(ushort *)(lVar9 + 0x12)) {
        if (*(char *)(lVar9 + 5) == '\0') {
          while( true ) {
            lVar10 = *(long *)(param_1 + (long)*(short *)(param_1 + 0x70) * 8 + 0xa0);
            if (*(char *)(lVar10 + 5) != '\0') break;
            puVar1 = (undefined1 *)
                     (*(long *)(lVar10 + 0x60) +
                     (ulong)*(ushort *)(param_1 + (long)*(short *)(param_1 + 0x70) * 2 + 0x72) * 2);
            uVar3 = *(uint *)(*(long *)(lVar10 + 0x50) +
                             (ulong)(CONCAT11(*puVar1,puVar1[1]) & *(ushort *)(lVar10 + 0x14)));
            uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
            uVar6 = FUN_00fea2b4(param_1,uVar3 >> 0x10 | uVar3 << 0x10);
            if ((int)uVar6 != 0) {
              return uVar6;
            }
          }
        }
        return 0;
      }
      lVar10 = param_1 + (long)*(short *)(param_1 + 0x70) * 2;
      *(short *)(lVar10 + 0x72) = *(short *)(lVar10 + 0x72) + -1;
    }
  }
  uVar3 = *(uint *)((ulong)*(byte *)(lVar9 + 6) + *(long *)(lVar9 + 0x50) + 8);
  while( true ) {
    uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
    uVar6 = FUN_00fea2b4(param_1,uVar3 >> 0x10 | uVar3 << 0x10);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    lVar10 = *(long *)(param_1 + (long)*(short *)(param_1 + 0x70) * 8 + 0xa0);
    if (*(char *)(lVar10 + 5) != '\0') break;
    puVar1 = (undefined1 *)
             (*(long *)(lVar10 + 0x60) +
             (ulong)*(ushort *)(param_1 + (long)*(short *)(param_1 + 0x70) * 2 + 0x72) * 2);
    uVar3 = *(uint *)(*(long *)(lVar10 + 0x50) +
                     (ulong)(CONCAT11(*puVar1,puVar1[1]) & *(ushort *)(lVar10 + 0x14)));
  }
  return 0;
}

