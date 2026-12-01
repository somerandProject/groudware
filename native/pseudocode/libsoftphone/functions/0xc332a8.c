// rea decompile_all
// name: FUN_00c332a8
// address: 0xc332a8
// body: available
// range: 0xc332a8-0xc3340f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c332a8(undefined8 *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 local_97;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  long local_60;
  ulong uStack_58;
  undefined *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  long local_30;
  undefined8 uStack_28;
  
  local_30 = (long)&uStack_28 + 4;
  uStack_28 = 0;
                    /* try { // try from 00c332c8 to 00c332f3 has its CatchHandler @ 00c33420 */
  uVar2 = FUN_0108f990(0);
  FUN_01092bb8(&local_c0,"/builds/master/acrobits/libsoftphone/shared/DeviceInfoCollector.cpp",
               0x1200000043,&local_30,0,uVar2);
  FUN_0121c4d4(&local_30);
  puVar1 = local_c0;
  if (local_c0 == (undefined4 *)0x0) {
    FUN_0109275c(&local_c0);
    local_b8 = 0;
    local_c0 = &DAT_002bc31a;
    FUN_0121c414(param_1,&local_c0);
  }
  else {
    local_30 = 0;
    uStack_88 = 3;
    local_90 = &DAT_0029b1fb;
    uStack_48 = CONCAT44(uStack_84,3);
    local_97 = 1;
    uStack_28 = uStack_28 & 0xffffffff00000000;
    local_40 = 0;
    uStack_38 = 0;
    local_50 = &DAT_0029b1fb;
                    /* try { // try from 00c33338 to 00c333ab has its CatchHandler @ 00c33434 */
    FUN_0117da1c(&local_30,&local_40,&local_90,&local_50);
    puVar1 = puVar1 + 0x10;
    uStack_58 = uStack_28;
    local_60 = local_30;
    FUN_0117db64(puVar1,&local_60);
    uStack_78 = CONCAT44(uStack_34,uStack_38);
    local_68 = 0xb;
    local_70 = "Device info";
    local_80 = local_40;
    FUN_0117d7a0(puVar1,&local_70,&local_80);
    FUN_0117dc58(puVar1,&local_90);
    FUN_00c576dc(&local_c0);
    thunk_FUN_00ba71f8(&local_c0);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 00c333c0 to 00c333cf has its CatchHandler @ 00c33410 */
    FUN_0108f99c(local_c0,param_1,0,1);
    FUN_0109275c(&local_c0);
  }
  return;
}

