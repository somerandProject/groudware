// rea decompile_all
// name: FUN_0090b0e8
// address: 0x90b0e8
// body: available
// range: 0x90b0e8-0x90b2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0090b0e8(long param_1,undefined8 param_2)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  long lVar15;
  byte *local_40;
  uint local_38;
  
  uVar8 = (**(code **)**(undefined8 **)(param_1 + 0x30))();
  if ((uVar8 & 1) == 0) {
    FUN_0090b2d4(param_1,param_2);
    return 0;
  }
  iVar7 = FUN_0090fba8(param_1 + 0x88,param_2);
  bVar6 = iVar7 == *(int *)(param_1 + 0x90);
  plVar1 = (long *)0x0;
  if (!bVar6) {
    plVar1 = (long *)(*(long *)(param_1 + 0x88) + (long)iVar7 * 0x20 + 0x10);
  }
  local_38 = 0xf;
  local_40 = (byte *)0x2bcc1a;
  FUN_0107f7f8(bVar6,&local_40,"/builds/master/acrobits/ali/src/ali_array_map.h",0x2560000002f);
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x290) + 0x18))
            (&local_40,*(long *)(DAT_014693a0 + 0x130) + 0x290);
  uVar11 = local_38;
  if (1 < (int)local_38) {
    uVar11 = 2;
  }
  uVar8 = (ulong)uVar11;
  if (uVar11 == 0) {
LAB_0090b220:
    pcVar2 = &DAT_002cdcd4;
    if (1 < (int)local_38) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (local_38 != 2) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 == '\0') {
      bVar6 = true;
      goto LAB_0090b26c;
    }
  }
  else {
    pbVar12 = local_40;
    pbVar13 = &DAT_00278081;
    do {
      uVar8 = uVar8 - 1;
      bVar4 = *pbVar12;
      bVar5 = *pbVar13;
      uVar11 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar11 = (uint)bVar4;
      }
      uVar14 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar14 = (uint)bVar5;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar14 <= uVar11) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar11 != uVar14) {
        pcVar3 = pcVar2;
      }
    } while ((*pcVar3 == '\0') && (pbVar12 = pbVar12 + 1, pbVar13 = pbVar13 + 1, uVar8 != 0));
    if (*pcVar3 == '\0') goto LAB_0090b220;
  }
  if (local_38 == 1) {
    bVar6 = *local_40 == 0x31;
  }
  else {
    bVar6 = false;
  }
LAB_0090b26c:
  lVar10 = *plVar1;
  if (0 < *(int *)(lVar10 + 0x10)) {
    lVar15 = 0;
    do {
      plVar9 = *(long **)(*(long *)(lVar10 + 8) + lVar15 * 8);
      uVar8 = (**(code **)(*plVar9 + 0x1f0))(plVar9,*(undefined8 *)(DAT_014693a0 + 0x6d0),bVar6);
      if ((uVar8 & 1) == 0) {
        return 0;
      }
      lVar10 = *plVar1;
      lVar15 = lVar15 + 1;
    } while (lVar15 < *(int *)(lVar10 + 0x10));
  }
  *(undefined4 *)(plVar1 + 1) = 1;
  return 1;
}

