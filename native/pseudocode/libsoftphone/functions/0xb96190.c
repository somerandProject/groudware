// rea decompile_all
// name: FUN_00b96190
// address: 0xb96190
// body: available
// range: 0xb96190-0xb963a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b96190(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  void *local_60;
  uint local_58;
  int local_54;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  (**(code **)(*param_1 + 0x20))(&local_60);
  uVar5 = *(uint *)(param_1 + 0x3a);
  if (uVar5 != 0) {
    if ((int)local_58 < 1) {
      uVar3 = 0;
      if (local_58 != 0) goto LAB_00b96214;
    }
    else {
      uVar3 = 0;
      uVar4 = local_58;
      do {
        uVar1 = uVar4 >> 1;
        if (*(uint *)((long)local_60 + (long)(int)(uVar1 + uVar3) * 4) < uVar5) {
          uVar3 = uVar1 + uVar3 + 1;
          uVar1 = uVar4 + ~uVar1;
        }
        uVar4 = uVar1;
      } while (0 < (int)uVar1);
      if (uVar3 != local_58) {
LAB_00b96214:
        if (*(uint *)((long)local_60 + (long)(int)uVar3 * 4) == uVar5) goto LAB_00b96358;
      }
    }
    local_68 = 0x53;
    local_70 = "AudioRouteManager User-selected audio route is not in the list of available routes!"
    ;
                    /* try { // try from 00b96238 to 00b9623f has its CatchHandler @ 00b963a8 */
    FUN_00c30fe4(&local_70);
  }
                    /* try { // try from 00b96248 to 00b96263 has its CatchHandler @ 00b963c0 */
  uVar2 = (**(code **)(*param_1 + 0xa8))(param_1);
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_00b963d4(param_1);
    if ((uVar2 & 1) == 0) {
      if ((int)local_58 < 1) {
        uVar5 = 0;
        if (local_58 != 0) goto LAB_00b962c8;
      }
      else {
        uVar5 = 0;
        uVar3 = local_58;
        do {
          uVar4 = uVar3 >> 1;
          if (*(uint *)((long)local_60 + (long)(int)(uVar4 + uVar5) * 4) < 2) {
            uVar5 = uVar4 + uVar5 + 1;
            uVar4 = uVar3 + ~uVar4;
          }
          uVar3 = uVar4;
        } while (0 < (int)uVar4);
        if (uVar5 != local_58) {
LAB_00b962c8:
                    /* try { // try from 00b962e0 to 00b962e7 has its CatchHandler @ 00b963a4 */
          if ((*(int *)((long)local_60 + (long)(int)uVar5 * 4) == 2) &&
             (uVar2 = (**(code **)(*param_1 + 0x80))(param_1), (uVar2 & 1) != 0)) {
            uVar5 = 2;
            goto LAB_00b962f8;
          }
        }
      }
      uVar5 = 1;
    }
    else {
      uVar5 = 5;
    }
  }
  else {
    uVar5 = 3;
  }
LAB_00b962f8:
                    /* try { // try from 00b962f8 to 00b96327 has its CatchHandler @ 00b963bc */
  FUN_00b67df0(auStack_80,uVar5);
  local_48 = 0x2a;
  local_50 = "Setting audio route %{} from priority list";
  FUN_006810dc(&local_40,&local_50,auStack_80);
  local_30 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_30 = local_40;
  }
  local_28 = local_38;
                    /* try { // try from 00b96348 to 00b9634f has its CatchHandler @ 00b963ac */
  FUN_00c30fe4(&local_30);
  FUN_0121c4d4(&local_40);
LAB_00b96358:
                    /* try { // try from 00b96360 to 00b9636b has its CatchHandler @ 00b963c0 */
  (**(code **)(*param_1 + 0xb8))(param_1,uVar5);
  local_58 = 0;
  if (local_54 != 0) {
    memset(local_60,0,(long)local_54 << 2);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

