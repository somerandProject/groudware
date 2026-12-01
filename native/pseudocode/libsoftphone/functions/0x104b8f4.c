// rea decompile_all
// name: FUN_0104b8f4
// address: 0x104b8f4
// body: available
// range: 0x104b8f4-0x104ba57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0104b8f4(undefined4 *param_1,uint param_2,undefined8 *param_3,long *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  byte *pbVar8;
  byte *local_50;
  uint local_48;
  undefined4 local_44;
  
  uVar2 = *(uint *)(param_3 + 1);
  if (uVar2 != 0) {
    pbVar4 = (byte *)*param_3;
    local_44 = *(undefined4 *)((long)param_3 + 0xc);
    uVar5 = *pbVar4 & 0x1f;
    if (uVar5 == 0x1f) {
      uVar5 = 0;
      uVar6 = 1;
      do {
        if (uVar2 == uVar6) {
          return 0;
        }
        if (uVar5 >> 0x16 != 0) {
          return 0;
        }
        pbVar8 = pbVar4 + uVar6;
        uVar6 = uVar6 + 1;
        uVar5 = *pbVar8 & 0x7f | uVar5 << 7;
      } while ((char)*pbVar8 < '\0');
    }
    else {
      uVar6 = 1;
    }
    if ((uVar5 | (*pbVar4 & 0xe0) << 0x18) == param_2) {
      iVar7 = uVar2 - (int)uVar6;
      if (iVar7 != 0) {
        local_48 = iVar7 - 1;
        pbVar8 = pbVar4 + (int)uVar6 + 1;
        bVar1 = pbVar4[(int)uVar6];
        uVar2 = (uint)bVar1;
        if ((char)bVar1 < '\0') {
          uVar6 = (ulong)bVar1 & 0x7f;
          iVar7 = (int)uVar6;
          if (iVar7 == 0) {
            return 0;
          }
          uVar2 = local_48;
          if (3 < (int)local_48) {
            uVar2 = 4;
          }
          if ((int)uVar2 < iVar7) {
            return 0;
          }
          local_50 = pbVar8;
          uVar2 = FUN_0104a4d4(&local_50,0,uVar6);
          local_48 = local_48 - iVar7;
          pbVar8 = local_50 + uVar6;
        }
        iVar7 = local_48 - uVar2;
        if ((uVar2 <= local_48) && (uVar2 - 1 < 4)) {
          local_50 = pbVar8;
          local_48 = uVar2;
          uVar3 = FUN_0104a4d4(&local_50,0,uVar2);
          *param_1 = uVar3;
          if (param_4 == (long *)0x0) {
            return 1;
          }
          *(int *)(param_4 + 1) = iVar7;
          *param_4 = (long)(pbVar8 + uVar2);
          return 1;
        }
      }
    }
  }
  return 0;
}

