// rea decompile_all
// name: FUN_00fee7dc
// address: 0xfee7dc
// body: available
// range: 0xfee7dc-0xfee95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfee93c to 0xfea920 FUN_00fea920 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fee7dc(long param_1,int *param_2,byte *param_3,undefined4 param_4,byte *param_5,
                  undefined4 param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  
  bVar1 = param_3[1];
  bVar2 = param_5[1];
  bVar3 = *param_3;
  bVar4 = *param_5;
  if ((bVar1 < 8) || (bVar2 < 8)) {
    uVar6 = (uint)bVar1;
    uVar7 = uVar6 - bVar2;
    if (uVar7 == 0) {
      bVar2 = param_3[bVar3];
      if ((char)(param_5[bVar4] ^ bVar2) < '\0') {
        uVar7 = -(uint)(bVar2 >> 7) | 1;
        goto LAB_00fee8c8;
      }
      if (uVar6 == 0) goto LAB_00fee8e4;
      uVar7 = (uint)(byte)(&DAT_002ff1c9)[bVar1];
      if ((byte)(&DAT_002ff1c9)[bVar1] < 2) {
        uVar7 = 1;
      }
      uVar5 = (ulong)uVar7;
      uVar7 = (uint)bVar2 - (uint)param_5[bVar4];
      if (uVar7 == 0) {
        pbVar9 = param_3 + bVar3;
        pbVar10 = param_5 + bVar4;
        do {
          uVar5 = uVar5 - 1;
          pbVar10 = pbVar10 + 1;
          pbVar9 = pbVar9 + 1;
          if (uVar5 == 0) goto LAB_00fee8e4;
          uVar7 = (uint)*pbVar9 - (uint)*pbVar10;
        } while (uVar7 == 0);
      }
    }
    else {
      if (7 < uVar6) {
        uVar7 = 0xffffffff;
      }
      if (7 < bVar2) {
        uVar7 = 1;
      }
      if ((int)uVar7 < 1) {
        if ((char)param_5[bVar4] < '\0') {
          uVar7 = 1;
          goto LAB_00fee8c8;
        }
      }
      else if ((char)param_3[bVar3] < '\0') {
        uVar7 = 0xffffffff;
      }
    }
  }
  else {
    uVar7 = (uint)bVar1 - (uint)bVar2;
  }
  if (uVar7 == 0) {
LAB_00fee8e4:
    lVar8 = *(long *)(*(long *)(param_1 + 0x10) + 0x28);
    if (*(ushort *)(lVar8 + 6) < 2) {
      return 0;
    }
    uVar11 = *(undefined8 *)(param_1 + 0x18);
    if (*param_2 == 0) {
      FUN_00fe5a20(lVar8,param_6,param_5,uVar11);
      *param_2 = 1;
    }
    uVar5 = FUN_00fea920(param_4,param_3,uVar11,1);
    return uVar5;
  }
LAB_00fee8c8:
  uVar6 = -uVar7;
  if (**(char **)(*(long *)(*(long *)(param_1 + 0x10) + 0x28) + 0x18) == '\0') {
    uVar6 = uVar7;
  }
  return (ulong)uVar6;
}

