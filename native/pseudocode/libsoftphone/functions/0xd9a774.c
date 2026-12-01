// rea decompile_all
// name: FUN_00d9a774
// address: 0xd9a774
// body: available
// range: 0xd9a774-0xd9a8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d9a774(uint *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  byte *pbVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  long local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  
  uVar2 = *(uint *)(param_2 + 1);
  if (((int)uVar2 < 0x1c) || (pbVar7 = (byte *)*param_2, pbVar7[1] != 200)) {
    bVar5 = false;
  }
  else {
    uVar1 = *pbVar7 & 0x1f;
    uVar3 = uVar1 * 0x18 + 0x1c;
    if (uVar3 <= uVar2) {
      uVar6 = (*(uint *)(pbVar7 + 4) & 0xff00ff00) >> 8 | (*(uint *)(pbVar7 + 4) & 0xff00ff) << 8;
      *param_1 = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar6 = (*(uint *)(pbVar7 + 8) & 0xff00ff00) >> 8 | (*(uint *)(pbVar7 + 8) & 0xff00ff) << 8;
      uVar8 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10) << 0x20;
      *(ulong *)(param_1 + 2) = uVar8;
      *(ulong *)(param_1 + 2) =
           uVar8 | (ulong)pbVar7[0xc] << 0x18 | (ulong)pbVar7[0xd] << 0x10 | (ulong)pbVar7[0xe] << 8
           | (ulong)pbVar7[0xf];
      uVar6 = (*(uint *)(pbVar7 + 0x10) & 0xff00ff00) >> 8 |
              (*(uint *)(pbVar7 + 0x10) & 0xff00ff) << 8;
      param_1[4] = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar6 = (*(uint *)(pbVar7 + 0x14) & 0xff00ff00) >> 8 |
              (*(uint *)(pbVar7 + 0x14) & 0xff00ff) << 8;
      param_1[5] = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar6 = param_1[7];
      uVar4 = (*(uint *)(pbVar7 + 0x18) & 0xff00ff00) >> 8 |
              (*(uint *)(pbVar7 + 0x18) & 0xff00ff) << 8;
      param_1[6] = uVar4 >> 0x10 | uVar4 << 0x10;
      if ((int)uVar1 < (int)uVar6) {
        param_1[7] = uVar1;
        uVar6 = uVar1;
      }
      else if ((int)uVar6 < (int)uVar1) {
        local_70 = 0;
        uStack_68 = 0;
        puVar9 = param_1 + 7;
        *puVar9 = uVar1;
        local_58 = 0;
        local_60 = 0;
        FUN_00d87bc4(puVar9 + (long)(int)uVar6 * 7 + 1,&local_70,uVar1 - uVar6);
        uVar6 = *puVar9;
      }
      if (uVar6 != 0) {
        uVar8 = 0;
        puVar9 = param_1 + 8;
        uVar10 = 0x1c;
        do {
          local_78 = 0x18;
          local_80 = *param_2 + (uVar10 & 0xfffffffc);
          FUN_00d9a2d8(puVar9,&local_80);
          uVar8 = uVar8 + 1;
          uVar10 = uVar10 + 0x18;
          puVar9 = puVar9 + 7;
        } while (uVar8 != param_1[7]);
      }
    }
    bVar5 = uVar3 <= uVar2;
  }
  return bVar5;
}

