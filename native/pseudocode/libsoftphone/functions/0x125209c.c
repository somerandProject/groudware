// rea decompile_all
// name: FUN_0125209c
// address: 0x125209c
// body: available
// range: 0x125209c-0x1252347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_0125209c(undefined8 param_1,short param_2,long param_3)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  long lVar14;
  long lVar15;
  
  if (param_2 == 1) {
    uVar11 = 0;
    *(undefined2 *)(param_3 + 0x66) = 0;
    *(undefined4 *)(param_3 + 0x62) = 0;
    *(undefined4 *)(param_3 + 2) = 0;
    *(undefined2 *)(param_3 + 0x14) = 0x20;
    *(undefined8 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined8 *)(param_3 + 0x16) = 0;
    *(undefined8 *)(param_3 + 0x26) = 0;
    *(undefined8 *)(param_3 + 0x1e) = 0;
    *(undefined4 *)(param_3 + 0x2e) = 0;
  }
  else {
    uVar8 = FUN_01253f48(param_1,*(undefined2 *)(param_3 + 0x62));
    uVar5 = *(undefined2 *)(param_3 + 0x14);
    sVar2 = FUN_01253fe0(uVar8,0xf);
    if (sVar2 != 0) {
      uVar8 = FUN_01253f48(0x7fff,(uint)uVar8 & 0x7fff);
    }
    sVar3 = FUN_0125404c(0,uVar5);
    if ((short)uVar8 < sVar3) {
      lVar14 = 0;
    }
    else {
      lVar15 = 0;
      do {
        lVar14 = lVar15 + 1;
        sVar3 = FUN_0125404c((ulong)(ushort)(&DAT_003337a2)[lVar15] << 3,uVar5);
        bVar1 = lVar15 != 0x1d;
        lVar15 = lVar14;
      } while (sVar3 <= (short)uVar8 && bVar1);
    }
    uVar5 = *(undefined2 *)(param_3 + 0x14);
    uVar11 = *(undefined2 *)(&DAT_00333720 + lVar14 * 2 + (long)(short)(sVar2 + 1) * 0x40);
    uVar9 = FUN_01253fe0(uVar11,2);
    uVar9 = -(uVar9 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar9 & 0xffff) << 1;
    uVar6 = FUN_01253f6c(*(undefined2 *)
                          (&DAT_002cefc0 + (long)*(short *)(&DAT_002d13fc + uVar9) * 2),3);
    if (*(short *)(&DAT_002d14dc + uVar9) != 0) {
      uVar6 = FUN_01254084(uVar6);
    }
    uVar4 = FUN_0125404c(uVar5,uVar6);
    uVar5 = *(undefined2 *)(param_3 + 0x24);
    puVar12 = (undefined2 *)(param_3 + 0x16);
    *puVar12 = uVar4;
    sVar2 = FUN_01253fe0(uVar11,2);
    uVar8 = FUN_0125404c(uVar5,0x7f00);
    sVar2 = FUN_01253f24(uVar8,*(undefined2 *)
                                (&DAT_002cf6a0 +
                                (long)*(short *)(&DAT_002d13fc + (long)sVar2 * 2) * 2));
    uVar10 = (uint)sVar2;
    if (0x47ff < (int)uVar10) {
      uVar10 = 0x4800;
    }
    uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
    *(short *)(param_3 + 0x24) = (short)uVar10;
    *(short *)(param_3 + 0x14) =
         *(short *)(&DAT_003338f4 + (ulong)((uVar10 >> 6 & 0x3ff) + 0x40) * 2) * 4 + 4;
    uVar5 = FUN_01253f24(*puVar12,*(undefined2 *)(param_3 + 0x66));
    puVar13 = (undefined2 *)(param_3 + 0x26);
    *puVar13 = uVar5;
    uVar5 = FUN_01253f24(*(undefined2 *)(param_3 + 0x62),*puVar12);
    *(undefined2 *)(param_3 + 0x2c) = uVar5;
    FUN_01252348(puVar12,param_3 + 6);
    FUN_01252420(param_3,puVar13);
    FUN_01252518(param_3,puVar13);
    uVar5 = FUN_012525c0(puVar12,param_3 + 6);
    *(undefined2 *)(param_3 + 0x66) = uVar5;
    uVar5 = *(undefined2 *)(param_3 + 0x2e);
    *(undefined2 *)(param_3 + 0x2e) = *(undefined2 *)(param_3 + 0x2c);
    *(undefined2 *)(param_3 + 0x30) = uVar5;
    uVar6 = FUN_01253f24(*(undefined2 *)(param_3 + 0x2c));
    uVar6 = FUN_0125404c(*(undefined2 *)(param_3 + 2),uVar6);
    uVar7 = FUN_01253f24(*(undefined2 *)(param_3 + 0x30),*(undefined2 *)(param_3 + 0x30));
    uVar7 = FUN_0125404c(*(undefined2 *)(param_3 + 4),uVar7);
    uVar8 = FUN_01253f24(uVar6,uVar7);
    *(short *)(param_3 + 100) = (short)uVar8;
    uVar5 = FUN_01253f24(uVar8,*(undefined2 *)(param_3 + 0x66));
    *(undefined2 *)(param_3 + 0x62) = uVar5;
  }
  return uVar11;
}

