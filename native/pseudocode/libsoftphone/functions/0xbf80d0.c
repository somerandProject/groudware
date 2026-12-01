// rea decompile_all
// name: FUN_00bf80d0
// address: 0xbf80d0
// body: available
// range: 0xbf80d0-0xbf82af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf80d0(undefined8 *param_1,long param_2)

{
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 *puStack_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  if ((*(int *)(param_2 + 0x60) == 0) || (*(int *)(param_2 + 0x20) == 0)) {
    param_1[0xf] = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    param_1[4] = 0;
    param_1[3] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[10] = 0;
    param_1[9] = 0;
    param_1[0xc] = 0;
    param_1[0xb] = 0;
    param_1[0xe] = 0;
    param_1[0xd] = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
    *(undefined1 *)((long)param_1 + 0x2c) = 0;
    param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
    *(undefined1 *)((long)param_1 + 0x3c) = 0;
    param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
    *(undefined1 *)((long)param_1 + 0x4c) = 0;
    param_1[8] = (undefined1 *)((long)param_1 + 0x4c);
    *(undefined1 *)((long)param_1 + 0x5c) = 0;
    param_1[10] = (undefined1 *)((long)param_1 + 0x5c);
    *(undefined1 *)((long)param_1 + 0x6c) = 0;
    param_1[0xc] = (undefined1 *)((long)param_1 + 0x6c);
    *(undefined8 *)((long)param_1 + 0x75) = 0;
    param_1[0xe] = 0;
  }
  else {
    local_48 = 0x8a;
    local_50 = 
    "{\"cid\" : \"%cloudId%\", \"username\" : \"%username%\", \"password\" : \"%password%\" , \"host\" : \"%host%\", \"version\" : 2, \"provisioningParams\" : %{}}"
    ;
    FUN_00652d10(&local_40,&local_50,param_2 + 0x68);
                    /* try { // try from 00bf811c to 00bf812f has its CatchHandler @ 00bf82d0 */
    FUN_0121c350(auStack_80,param_2 + 0x58,0,0x7fffffff);
    local_28 = 7;
    local_30 = "/tokens";
                    /* try { // try from 00bf8144 to 00bf814f has its CatchHandler @ 00bf82c0 */
    FUN_0121d03c(auStack_80,&local_30);
    local_70 = (undefined4 *)local_64;
    local_68 = 0;
    local_64[0] = 0;
    FUN_0121c688(&local_70,auStack_80);
    local_60 = &DAT_002bc31a;
    if (local_70 != (undefined4 *)0x0) {
      local_60 = local_70;
    }
    local_58 = local_68;
    local_90 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_90 = local_40;
    }
    local_88 = local_38;
    local_a0 = "application/json";
    local_98 = 0x10;
    local_b8 = 0;
    puStack_b0 = &DAT_002bc31a;
    local_a8 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e0 = 0;
                    /* try { // try from 00bf81d0 to 00bf8203 has its CatchHandler @ 00bf82b0 */
    FUN_00800870(param_1,&local_60,&local_90,&local_a0,&puStack_b0,2,0,&uStack_c0,&uStack_d0,
                 &local_e0,0);
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(&local_40);
  }
  return;
}

