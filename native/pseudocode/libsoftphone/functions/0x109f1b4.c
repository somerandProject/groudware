// rea decompile_all
// name: FUN_0109f1b4
// address: 0x109f1b4
// body: available
// range: 0x109f1b4-0x109f3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0109f1b4(long param_1,long *param_2)

{
  byte *pbVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_70;
  int local_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  int local_38;
  
  local_60 = (undefined1 *)((long)&uStack_58 + 4);
  uVar8 = *(uint *)(param_2 + 1);
  lVar2 = *param_2;
  local_50 = 0;
  local_48 = 0;
  uStack_58 = 0;
  if (uVar8 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(char *)(lVar2 + uVar6) == ';') goto LAB_0109f21c;
      uVar6 = uVar6 + 1;
    } while (uVar8 != uVar6);
    uVar6 = (ulong)uVar8;
  }
LAB_0109f21c:
  iVar5 = (int)uVar6;
  iVar3 = iVar5 + 1;
  lVar7 = (long)iVar5;
  do {
    if (lVar7 == 0) goto LAB_0109f334;
    pbVar1 = (byte *)(lVar2 + -1 + lVar7);
    lVar7 = lVar7 + -1;
    iVar3 = iVar3 + -1;
    uVar8 = (uint)*pbVar1;
  } while ((uVar8 == 0x20) || (uVar8 - 9 < 5));
  if (iVar3 != 0) {
    lVar7 = 0;
    do {
      lVar10 = lVar7;
      if ((long)iVar3 + -1 + lVar10 == -1) goto LAB_0109f2c0;
      uVar8 = (uint)*(byte *)(lVar2 + (long)iVar3 + -1 + lVar10);
      if (0x5d < uVar8 - 0x21) break;
      uVar8 = uVar8 - 0x22;
      lVar7 = lVar10 + -1;
    } while ((0x3b < uVar8) || ((1L << ((ulong)uVar8 & 0x3f) & 0xe0000007f0024c1U) == 0));
    if ((int)lVar10 == 1) {
LAB_0109f2c0:
                    /* try { // try from 0109f2c8 to 0109f2d3 has its CatchHandler @ 0109f3c4 */
      local_40 = lVar2;
      local_38 = iVar3;
      FUN_0121cc9c(&local_60,&local_40);
      local_70 = *param_2 + (long)iVar5;
      iVar5 = (int)param_2[1] - iVar5;
      if (iVar5 == 0) {
        local_68 = 0;
      }
      else {
        local_68 = 0;
        uVar6 = 3;
        do {
          uVar9 = (long)(int)uVar6 - 1;
          if (*(char *)(local_70 + local_68) == "array"[(long)(int)uVar6 + 5]) {
            if (local_68 == iVar5 + -1) {
              local_68 = iVar5;
              break;
            }
            local_68 = local_68 + 1;
            uVar9 = 3;
          }
          uVar6 = uVar9 & 0xffffffff;
        } while ((int)uVar9 != 0);
      }
      local_70 = local_70 + local_68;
      local_68 = iVar5 - local_68;
                    /* try { // try from 0109f380 to 0109f38b has its CatchHandler @ 0109f3c0 */
      FUN_010a3668(&local_50,&local_70);
      FUN_0121c688(param_1,&local_60);
      uVar11 = 1;
      uVar4 = *(undefined8 *)(param_1 + 0x10);
      uVar12 = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x10) = local_50;
      *(undefined8 *)(param_1 + 0x18) = local_48;
      local_50 = uVar4;
      local_48 = uVar12;
      goto LAB_0109f338;
    }
  }
LAB_0109f334:
  uVar11 = 0;
LAB_0109f338:
  FUN_006a769c(&local_50);
  FUN_0121c4d4(&local_60);
  return uVar11;
}

