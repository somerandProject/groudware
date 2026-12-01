// rea decompile_all
// name: FUN_00ae0efc
// address: 0xae0efc
// body: available
// range: 0xae0efc-0xae122b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ae0efc(long *param_1,long param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  char **ppcVar7;
  uint uVar8;
  undefined8 *puVar9;
  double dVar10;
  double dVar11;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  ppcVar7 = &local_a0;
  if (*(char *)(param_1[0x81] + 0x972) == '\0') {
    bVar3 = FUN_00905108(param_1[0x81] + 0x358);
    if ((*(int *)(param_2 + 0x1dc) == 3) && ((bVar3 & *(char *)(param_2 + 0x1049) != '\0') == 0)) {
      local_68 = 0x40;
      local_70 = "Account %{} should NOT register, incoming calls are not allowed\n";
      FUN_00652d10(&local_60,&local_70,param_2 + 0x58);
      local_50 = &DAT_002bc31a;
      if (local_60 != (undefined4 *)0x0) {
        local_50 = local_60;
      }
      local_48 = local_58;
                    /* try { // try from 00ae1174 to 00ae117b has its CatchHandler @ 00ae1234 */
      FUN_00c30fe4(&local_50);
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
      if ((uVar5 & 1) != 0) {
        puVar9 = (undefined8 *)(param_2 + 0x58);
        local_78 = *(undefined4 *)(param_2 + 0x60);
        local_80 = &DAT_002bc31a;
        if ((undefined4 *)*puVar9 != (undefined4 *)0x0) {
          local_80 = (undefined4 *)*puVar9;
        }
        lVar6 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_80);
        if (lVar6 == 0) {
          local_68 = 0x28;
          local_70 = "Account %{} should NOT register, deleted";
          FUN_00652d10(&local_60,&local_70,puVar9);
          local_50 = &DAT_002bc31a;
          if (local_60 != (undefined4 *)0x0) {
            local_50 = local_60;
          }
          local_48 = local_58;
                    /* try { // try from 00ae1060 to 00ae1067 has its CatchHandler @ 00ae122c */
          FUN_00c30fe4(&local_50);
          FUN_0121c4d4(&local_60);
        }
        uVar5 = FUN_008f9b0c(lVar6);
        if ((uVar5 & 1) == 0) {
          local_68 = 0x2c;
          local_70 = "Account %{} should NOT register, not enabled";
          FUN_00652d10(&local_60,&local_70,puVar9);
          local_50 = &DAT_002bc31a;
          if (local_60 != (undefined4 *)0x0) {
            local_50 = local_60;
          }
          local_48 = local_58;
                    /* try { // try from 00ae10b8 to 00ae10bf has its CatchHandler @ 00ae1230 */
          FUN_00c30fe4(&local_50);
          FUN_0121c4d4(&local_60);
        }
        if ((*(int *)(param_2 + 0x1dc) == 2) || ((bVar3 & 1) != 0)) {
          return 1;
        }
        cVar1 = *(char *)(param_1[0x81] + 0x971);
        cVar2 = *(char *)(param_1[0x81] + 0x970);
        iVar4 = FUN_00ae8314(param_1 + 0x82,puVar9);
        if ((iVar4 != (int)param_1[0x83]) &&
           (lVar6 = *(long *)(param_1[0x82] + (long)iVar4 * 0x18 + 0x10), lVar6 != 0)) {
          dVar10 = (double)FUN_012374b4();
          dVar11 = *(double *)(lVar6 + 0x58);
          uVar8 = 0;
          if (dVar10 != dVar11) {
            uVar8 = 0xffffff81;
          }
          if (dVar11 < dVar10) {
            uVar8 = 1;
          }
          if (dVar10 < dVar11) {
            uVar8 = 0xffffffff;
          }
          if ((uVar8 != 0xffffff81) && ((uVar8 >> 7 & 1) != 0)) {
            return 1;
          }
        }
        if (cVar1 == '\0') {
          if (cVar2 != '\0') {
            return 1;
          }
          local_98 = 0x44;
          local_a0 = "Account %{} should NOT register, application is not in active state\n";
        }
        else {
          ppcVar7 = &local_90;
          local_88 = 0x3e;
          local_90 = "Account %{} should NOT register, application is in background\n";
        }
        FUN_009a1c80(ppcVar7,puVar9);
        return 0;
      }
      local_68 = 0x3b;
      local_70 = "Account %{} should NOT register, communication not allowed\n";
      FUN_00652d10(&local_60,&local_70,param_2 + 0x58);
      local_50 = &DAT_002bc31a;
      if (local_60 != (undefined4 *)0x0) {
        local_50 = local_60;
      }
      local_48 = local_58;
                    /* try { // try from 00ae1124 to 00ae112b has its CatchHandler @ 00ae1238 */
      FUN_00c30fe4(&local_50);
    }
  }
  else {
    local_68 = 0x3c;
    local_70 = "Account %{} should NOT register, application is terminating\n";
    FUN_00652d10(&local_60,&local_70,param_2 + 0x58);
    local_50 = &DAT_002bc31a;
    if (local_60 != (undefined4 *)0x0) {
      local_50 = local_60;
    }
    local_48 = local_58;
                    /* try { // try from 00ae0f68 to 00ae0f6f has its CatchHandler @ 00ae123c */
    FUN_00c30fe4(&local_50);
  }
  FUN_0121c4d4(&local_60);
  return 0;
}

