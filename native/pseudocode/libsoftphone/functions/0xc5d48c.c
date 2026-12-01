// rea decompile_all
// name: FUN_00c5d48c
// address: 0xc5d48c
// body: available
// range: 0xc5d48c-0xc5d5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00c5d48c(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar2 = *param_1;
  uVar3 = *param_2;
  uVar1 = (uint)param_2[1];
  if ((int)(uint)param_1[1] <= (int)(uint)param_2[1]) {
    uVar1 = (uint)param_1[1];
  }
  uVar7 = (ulong)uVar1;
  if (uVar2 < uVar3) {
    if (uVar1 != 0) {
      lVar5 = uVar3 + 0xa0;
      lVar6 = uVar2 + 0xa0;
      do {
        uVar4 = *(undefined8 *)(lVar5 + -0xa0);
        *(undefined4 *)(lVar6 + -0x98) = *(undefined4 *)(lVar5 + -0x98);
        *(undefined8 *)(lVar6 + -0xa0) = uVar4;
        uVar9 = *(undefined8 *)(lVar5 + -0x60);
        uVar8 = *(undefined8 *)(lVar5 + -0x48);
        uVar4 = *(undefined8 *)(lVar5 + -0x50);
        uVar11 = *(undefined8 *)(lVar5 + -0x78);
        uVar10 = *(undefined8 *)(lVar5 + -0x80);
        uVar13 = *(undefined8 *)(lVar5 + -0x68);
        uVar12 = *(undefined8 *)(lVar5 + -0x70);
        *(undefined8 *)(lVar6 + -0x58) = *(undefined8 *)(lVar5 + -0x58);
        *(undefined8 *)(lVar6 + -0x60) = uVar9;
        *(undefined8 *)(lVar6 + -0x48) = uVar8;
        *(undefined8 *)(lVar6 + -0x50) = uVar4;
        *(undefined8 *)(lVar6 + -0x78) = uVar11;
        *(undefined8 *)(lVar6 + -0x80) = uVar10;
        *(undefined8 *)(lVar6 + -0x68) = uVar13;
        *(undefined8 *)(lVar6 + -0x70) = uVar12;
        uVar13 = *(undefined8 *)(lVar5 + -0x28);
        uVar12 = *(undefined8 *)(lVar5 + -0x30);
        uVar9 = *(undefined8 *)(lVar5 + -0x18);
        uVar8 = *(undefined8 *)(lVar5 + -0x20);
        uVar4 = *(undefined8 *)(lVar5 + -0x14);
        uVar11 = *(undefined8 *)(lVar5 + -0x38);
        uVar10 = *(undefined8 *)(lVar5 + -0x40);
        *(undefined8 *)(lVar6 + -0xc) = *(undefined8 *)(lVar5 + -0xc);
        *(undefined8 *)(lVar6 + -0x14) = uVar4;
        *(undefined8 *)(lVar6 + -0x28) = uVar13;
        *(undefined8 *)(lVar6 + -0x30) = uVar12;
        *(undefined8 *)(lVar6 + -0x18) = uVar9;
        *(undefined8 *)(lVar6 + -0x20) = uVar8;
        *(undefined8 *)(lVar6 + -0x38) = uVar11;
        *(undefined8 *)(lVar6 + -0x40) = uVar10;
        uVar4 = *(undefined8 *)(lVar5 + -0x90);
        *(undefined8 *)(lVar6 + -0x88) = *(undefined8 *)(lVar5 + -0x88);
        *(undefined8 *)(lVar6 + -0x90) = uVar4;
        FUN_0121cbc8(lVar6,lVar5,0,0x7fffffff);
        uVar7 = uVar7 - 1;
        lVar5 = lVar5 + 0xb0;
        lVar6 = lVar6 + 0xb0;
      } while (uVar7 != 0);
    }
  }
  else if ((uVar2 != uVar3) && (uVar1 != 0)) {
    lVar5 = uVar3 + (long)(int)uVar1 * 0xb0 + -0x10;
    lVar6 = uVar2 + (long)(int)uVar1 * 0xb0 + -0x10;
    do {
      uVar4 = *(undefined8 *)(lVar5 + -0xa0);
      *(undefined4 *)(lVar6 + -0x98) = *(undefined4 *)(lVar5 + -0x98);
      *(undefined8 *)(lVar6 + -0xa0) = uVar4;
      uVar9 = *(undefined8 *)(lVar5 + -0x60);
      uVar8 = *(undefined8 *)(lVar5 + -0x48);
      uVar4 = *(undefined8 *)(lVar5 + -0x50);
      uVar11 = *(undefined8 *)(lVar5 + -0x78);
      uVar10 = *(undefined8 *)(lVar5 + -0x80);
      uVar13 = *(undefined8 *)(lVar5 + -0x68);
      uVar12 = *(undefined8 *)(lVar5 + -0x70);
      *(undefined8 *)(lVar6 + -0x58) = *(undefined8 *)(lVar5 + -0x58);
      *(undefined8 *)(lVar6 + -0x60) = uVar9;
      *(undefined8 *)(lVar6 + -0x48) = uVar8;
      *(undefined8 *)(lVar6 + -0x50) = uVar4;
      *(undefined8 *)(lVar6 + -0x78) = uVar11;
      *(undefined8 *)(lVar6 + -0x80) = uVar10;
      *(undefined8 *)(lVar6 + -0x68) = uVar13;
      *(undefined8 *)(lVar6 + -0x70) = uVar12;
      uVar13 = *(undefined8 *)(lVar5 + -0x28);
      uVar12 = *(undefined8 *)(lVar5 + -0x30);
      uVar9 = *(undefined8 *)(lVar5 + -0x18);
      uVar8 = *(undefined8 *)(lVar5 + -0x20);
      uVar4 = *(undefined8 *)(lVar5 + -0x14);
      uVar11 = *(undefined8 *)(lVar5 + -0x38);
      uVar10 = *(undefined8 *)(lVar5 + -0x40);
      *(undefined8 *)(lVar6 + -0xc) = *(undefined8 *)(lVar5 + -0xc);
      *(undefined8 *)(lVar6 + -0x14) = uVar4;
      *(undefined8 *)(lVar6 + -0x28) = uVar13;
      *(undefined8 *)(lVar6 + -0x30) = uVar12;
      *(undefined8 *)(lVar6 + -0x18) = uVar9;
      *(undefined8 *)(lVar6 + -0x20) = uVar8;
      *(undefined8 *)(lVar6 + -0x38) = uVar11;
      *(undefined8 *)(lVar6 + -0x40) = uVar10;
      uVar4 = *(undefined8 *)(lVar5 + -0x90);
      *(undefined8 *)(lVar6 + -0x88) = *(undefined8 *)(lVar5 + -0x88);
      *(undefined8 *)(lVar6 + -0x90) = uVar4;
      FUN_0121cbc8(lVar6,lVar5,0,0x7fffffff);
      uVar1 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar1;
      lVar5 = lVar5 + -0xb0;
      lVar6 = lVar6 + -0xb0;
    } while (uVar1 != 0);
  }
  return param_1;
}

