// rea decompile_all
// name: FUN_00cbd9a8
// address: 0xcbd9a8
// body: available
// range: 0xcbd9a8-0xcbdae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cbd9a8(long *param_1,long param_2,int *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  
  iVar7 = FUN_00cbdae8();
  if (iVar7 != (int)param_1[1]) {
    pbVar11 = *(byte **)(param_2 + 8);
    uVar3 = *(uint *)(pbVar11 + -4);
    pbVar10 = *(byte **)(*param_1 + (long)iVar7 * 0x10 + 8);
    uVar4 = *(uint *)(pbVar10 + -4);
    pbVar12 = (byte *)&DAT_002bc31a;
    if (pbVar10 != (byte *)0x0) {
      pbVar12 = pbVar10;
    }
    pbVar10 = (byte *)&DAT_002bc31a;
    if (pbVar11 != (byte *)0x0) {
      pbVar10 = pbVar11;
    }
    uVar14 = uVar3;
    if ((int)uVar4 <= (int)uVar3) {
      uVar14 = uVar4;
    }
    uVar13 = (ulong)uVar14;
    if (uVar14 != 0) {
      do {
        uVar13 = uVar13 - 1;
        bVar5 = *pbVar12;
        bVar6 = *pbVar10;
        uVar14 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar14 = (uint)bVar5;
        }
        uVar8 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar8 = (uint)bVar6;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar8 <= uVar14) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar14 != uVar8) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar12 = pbVar12 + 1, pbVar10 = pbVar10 + 1, uVar13 != 0));
      if (*pcVar2 != '\0') goto LAB_00cbda90;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar3 <= (int)uVar4) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar4 != uVar3) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      uVar9 = 0;
      goto joined_r0x00cbdac4;
    }
  }
LAB_00cbda90:
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
    FUN_00cbdbfc(param_1,iVar7,0,param_2);
  }
  else {
    FUN_00cbdf44(param_1,iVar7,0,param_2);
  }
  uVar9 = 1;
joined_r0x00cbdac4:
  if (param_3 != (int *)0x0) {
    *param_3 = iVar7;
  }
  return uVar9;
}

