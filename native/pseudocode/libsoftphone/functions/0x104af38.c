// rea decompile_all
// name: FUN_0104af38
// address: 0x104af38
// body: available
// range: 0x104af38-0x104b083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0104af38(uint param_1,long *param_2,long *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  ulong uVar6;
  int iVar7;
  byte *local_40;
  uint uStack_38;
  undefined4 uStack_34;
  
  uVar4 = *(uint *)(param_2 + 1);
  if (uVar4 != 0) {
    pbVar5 = (byte *)*param_2;
    bVar2 = *pbVar5;
    uVar3 = bVar2 & 0x1f;
    if (uVar3 == 0x1f) {
      uVar3 = 0;
      uVar6 = 1;
      do {
        if (uVar4 == uVar6) {
          return 0;
        }
        if (uVar3 >> 0x16 != 0) {
          return 0;
        }
        pbVar1 = pbVar5 + uVar6;
        uVar6 = uVar6 + 1;
        uVar3 = *pbVar1 & 0x7f | uVar3 << 7;
      } while ((char)*pbVar1 < '\0');
    }
    else {
      uVar6 = 1;
    }
    *(uint *)(param_2 + 1) = uVar4 - (int)uVar6;
    *param_2 = (long)(pbVar5 + (int)uVar6);
    if ((uVar3 | (bVar2 & 0xe0) << 0x18) != param_1) {
      return 1;
    }
    uStack_38 = (uint)param_2[1];
    if (uStack_38 == 0) {
      return 0;
    }
    uVar4 = uStack_38 - 1;
    local_40 = (byte *)*param_2 + 1;
    bVar2 = *(byte *)*param_2;
    uVar3 = (uint)bVar2;
    _uStack_38 = CONCAT44((int)((ulong)param_2[1] >> 0x20),uVar4);
    if ((char)bVar2 < '\0') {
      uVar6 = (ulong)bVar2 & 0x7f;
      iVar7 = (int)uVar6;
      if (iVar7 == 0) {
        return 0;
      }
      if (3 < (int)uVar4) {
        uVar4 = 4;
      }
      if ((int)uVar4 < iVar7) {
        return 0;
      }
      uVar3 = FUN_0104a4d4(&local_40,0,uVar6);
      uVar4 = uStack_38 - iVar7;
      local_40 = local_40 + uVar6;
    }
    if (uVar4 < uVar3) {
      return 0;
    }
    *(uint *)(param_2 + 1) = uVar4;
    *param_2 = (long)local_40;
    if (param_3 != (long *)0x0) {
      *(uint *)(param_3 + 1) = uVar4 - uVar3;
      *param_3 = (long)(local_40 + (int)uVar3);
      return 1;
    }
  }
  return 1;
}

