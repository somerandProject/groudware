// rea decompile_all
// name: FUN_012528f0
// address: 0x12528f0
// body: available
// range: 0x12528f0-0x1252b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_012528f0(ulong param_1,undefined4 param_2,short param_3,long param_4)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  
  if (param_3 == 1) {
    iVar8 = 0;
    *(undefined2 *)(param_4 + 0x66) = 0;
    *(undefined4 *)(param_4 + 0x62) = 0;
    *(undefined4 *)(param_4 + 2) = 0;
    *(undefined2 *)(param_4 + 0x14) = 0x20;
    *(undefined8 *)(param_4 + 8) = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    *(undefined8 *)(param_4 + 0x16) = 0;
    *(undefined8 *)(param_4 + 0x26) = 0;
    *(undefined8 *)(param_4 + 0x1e) = 0;
    *(undefined4 *)(param_4 + 0x2e) = 0;
  }
  else {
    uVar4 = FUN_01252b2c(param_1,*(undefined2 *)(param_4 + 0x14),param_2);
    sVar1 = FUN_01253f24(*(undefined2 *)(param_4 + 0x62),uVar4);
    iVar8 = (int)sVar1;
    if (iVar8 < -0x3fff) {
      iVar8 = -0x4000;
    }
    uVar3 = *(undefined2 *)(param_4 + 0x14);
    if (0x3ffe < iVar8) {
      iVar8 = 0x3fff;
    }
    uVar6 = FUN_01253fe0(param_1 & 0xffffffff,2);
    uVar6 = -(uVar6 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar6 & 0xffff) << 1;
    uVar4 = FUN_01253f6c(*(undefined2 *)
                          (&DAT_002cefc0 + (long)*(short *)(&DAT_002d13fc + uVar6) * 2),3);
    if (*(short *)(&DAT_002d14dc + uVar6) != 0) {
      uVar4 = FUN_01254084(uVar4);
    }
    uVar2 = FUN_0125404c(uVar3,uVar4);
    uVar3 = *(undefined2 *)(param_4 + 0x24);
    puVar11 = (undefined2 *)(param_4 + 0x16);
    *puVar11 = uVar2;
    sVar1 = FUN_01253fe0(param_1 & 0xffffffff,2);
    uVar7 = FUN_0125404c(uVar3,0x7f00);
    sVar1 = FUN_01253f24(uVar7,*(undefined2 *)
                                (&DAT_002cf6a0 +
                                (long)*(short *)(&DAT_002d13fc + (long)sVar1 * 2) * 2));
    uVar9 = (uint)sVar1;
    if (0x47ff < (int)uVar9) {
      uVar9 = 0x4800;
    }
    uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
    *(short *)(param_4 + 0x24) = (short)uVar9;
    *(short *)(param_4 + 0x14) =
         *(short *)(&DAT_003338f4 + (ulong)((uVar9 >> 6 & 0x3ff) + 0x40) * 2) * 4 + 4;
    uVar3 = FUN_01253f24(*puVar11,*(undefined2 *)(param_4 + 0x66));
    puVar10 = (undefined2 *)(param_4 + 0x26);
    *puVar10 = uVar3;
    uVar3 = FUN_01253f24(*(undefined2 *)(param_4 + 0x62),*puVar11);
    *(undefined2 *)(param_4 + 0x2c) = uVar3;
    FUN_01252348(puVar11,param_4 + 6);
    FUN_01252420(param_4,puVar10);
    FUN_01252518(param_4,puVar10);
    uVar3 = FUN_012525c0(puVar11,param_4 + 6);
    *(undefined2 *)(param_4 + 0x66) = uVar3;
    uVar3 = *(undefined2 *)(param_4 + 0x2e);
    *(undefined2 *)(param_4 + 0x2e) = *(undefined2 *)(param_4 + 0x2c);
    *(undefined2 *)(param_4 + 0x30) = uVar3;
    uVar4 = FUN_01253f24(*(undefined2 *)(param_4 + 0x2c));
    uVar4 = FUN_0125404c(*(undefined2 *)(param_4 + 2),uVar4);
    uVar5 = FUN_01253f24(*(undefined2 *)(param_4 + 0x30),*(undefined2 *)(param_4 + 0x30));
    uVar5 = FUN_0125404c(*(undefined2 *)(param_4 + 4),uVar5);
    uVar7 = FUN_01253f24(uVar4,uVar5);
    *(short *)(param_4 + 100) = (short)uVar7;
    uVar3 = FUN_01253f24(uVar7,*(undefined2 *)(param_4 + 0x66));
    *(undefined2 *)(param_4 + 0x62) = uVar3;
  }
  return iVar8;
}

