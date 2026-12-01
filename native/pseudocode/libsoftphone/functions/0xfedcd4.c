// rea decompile_all
// name: FUN_00fedcd4
// address: 0xfedcd4
// body: available
// range: 0xfedcd4-0xfeddfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fedcd4(long param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ushort *puVar13;
  
  iVar3 = *(int *)(*(long *)(param_1 + 0x48) + 0x34);
  lVar9 = *(long *)(param_1 + 0x50);
  uVar10 = *(byte *)(param_1 + 6) + 1;
  uVar5 = iVar3 - 4;
  while( true ) {
    lVar1 = (long)(int)uVar10;
    uVar11 = (ulong)*(ushort *)(lVar9 + lVar1);
    uVar11 = (uVar11 & 0xff00) << 0x28 | uVar11 << 0x38;
    uVar4 = uVar11 >> 0x30;
    uVar7 = (ushort)(uVar11 >> 0x30);
    if (uVar7 == 0) {
      return 0;
    }
    uVar12 = uVar10 + 4;
    uVar10 = (uint)uVar7;
    if (uVar10 != uVar5 && (int)uVar5 <= (int)(uint)uVar7 || uVar10 < uVar12) break;
    puVar13 = (ushort *)(uVar4 + lVar9 + 2);
    uVar12 = (uint)*puVar13;
    uVar12 = ((uVar12 & 0xff00) << 8 | uVar12 << 0x18) >> 0x10;
    uVar6 = uVar12 - param_2;
    if (param_2 <= (int)uVar12) {
      if ((int)uVar6 < 4) {
        lVar2 = (ulong)*(byte *)(param_1 + 6) + 7;
        if (0x3b < *(byte *)(lVar9 + lVar2)) {
          if (param_4 == (undefined4 *)0x0) {
            return 0;
          }
          *param_4 = 1;
          return 0;
        }
        *(ushort *)(lVar9 + lVar1) = *(ushort *)(lVar9 + uVar4);
        *(char *)(lVar9 + lVar2) = *(char *)(lVar9 + lVar2) + (char)uVar6;
      }
      else {
        if (iVar3 < (int)(uVar12 + uVar7)) {
          uVar8 = 0xd453;
LAB_00fedd88:
          FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar8,
                       "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
          *param_3 = 0xb;
          return 0;
        }
        *puVar13 = (ushort)(uVar6 >> 8) & 0xff | (ushort)((uVar6 & 0xff00ff) << 8);
      }
      return lVar9 + (int)(uVar6 + uVar7);
    }
  }
  uVar8 = 0xd43c;
  goto LAB_00fedd88;
}

