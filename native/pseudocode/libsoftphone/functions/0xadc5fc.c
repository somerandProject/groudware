// rea decompile_all
// name: FUN_00adc5fc
// address: 0xadc5fc
// body: available
// range: 0xadc5fc-0xadc78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00adc5fc(long param_1,undefined8 *param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  undefined1 auStack_50 [16];
  byte *local_40;
  uint local_38;
  
  local_40 = (byte *)*param_2;
  local_38 = *(uint *)(param_2 + 1);
  FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 00adc638 to 00adc643 has its CatchHandler @ 00adc794 */
  iVar6 = FUN_00805740((long *)(param_1 + 1000),auStack_50);
  if ((iVar6 == *(int *)(param_1 + 0x3f0)) ||
     (lVar8 = *(long *)(*(long *)(param_1 + 1000) + (long)iVar6 * 0x18 + 0x10), lVar8 == 0)) {
LAB_00adc68c:
    lVar8 = *(long *)(*(long *)(param_1 + 0x408) + 0x130);
                    /* try { // try from 00adc6a4 to 00adc6ab has its CatchHandler @ 00adc794 */
    (**(code **)(*(long *)(lVar8 + 0x1b18) + 0x18))(&local_40,lVar8 + 0x1b18);
    uVar9 = local_38;
    if (1 < (int)local_38) {
      uVar9 = 2;
    }
    uVar7 = (ulong)uVar9;
    if (uVar9 == 0) {
LAB_00adc738:
      pcVar1 = &DAT_002cdcd4;
      if (1 < (int)local_38) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (local_38 != 2) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 == '\0') goto LAB_00adc76c;
    }
    else {
      pbVar10 = local_40;
      pbVar11 = &DAT_00278081;
      do {
        uVar7 = uVar7 - 1;
        bVar3 = *pbVar10;
        bVar4 = *pbVar11;
        uVar9 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar9 = (uint)bVar3;
        }
        uVar12 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar12 = (uint)bVar4;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar12 <= uVar9) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar9 != uVar12) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar10 = pbVar10 + 1, pbVar11 = pbVar11 + 1, uVar7 != 0));
      if (*pcVar2 == '\0') goto LAB_00adc738;
    }
    if (local_38 == 1) {
      bVar5 = *local_40 == 0x31;
      goto LAB_00adc770;
    }
  }
  else {
    lVar8 = *(long *)(lVar8 + 0x308);
                    /* try { // try from 00adc668 to 00adc66f has its CatchHandler @ 00adc790 */
    uVar7 = FUN_009feb44(param_3);
    iVar6 = *(int *)(lVar8 + (uVar7 & 0xffffffff) * 0x78 + 0x960);
    if (iVar6 == 1) {
LAB_00adc76c:
      bVar5 = true;
      goto LAB_00adc770;
    }
    if (iVar6 != 2) goto LAB_00adc68c;
  }
  bVar5 = false;
LAB_00adc770:
  FUN_0121c4d4(auStack_50);
  return bVar5;
}

