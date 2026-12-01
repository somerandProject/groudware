// rea decompile_all
// name: FUN_009c0948
// address: 0x9c0948
// body: available
// range: 0x9c0948-0x9c0b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c0948(long *param_1)

{
  undefined **ppuVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined **local_100;
  long *plStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined3 uStack_dc;
  long *local_d8;
  undefined **local_d0;
  long *local_c8;
  undefined1 *puStack_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined3 uStack_ac;
  undefined ***local_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined8 uStack_38;
  
  local_d8 = (long *)&local_100;
  local_100 = &PTR_LAB_013d1340;
  local_d0 = &PTR_LAB_013d1340;
  local_a8 = &local_d0;
  puStack_c0 = &LAB_009c0c74;
  local_e0 = 0;
  uStack_dc = 0;
  local_f0 = &LAB_009c0c74;
  uStack_e8 = 0;
  uStack_ac = 0;
  uStack_b0 = 0;
  local_b8 = 0;
                    /* try { // try from 009c09ac to 009c09bf has its CatchHandler @ 009c0b98 */
  plStack_f8 = param_1;
  local_c8 = param_1;
  uVar2 = (**(code **)(*(long *)param_1[2] + 0x18))((long *)param_1[2],&local_d0,0,0,0);
  if (local_a8 != (undefined ***)0x0) {
                    /* try { // try from 009c09d4 to 009c09db has its CatchHandler @ 009c0b80 */
    (*(code *)(*local_a8)[3])(local_a8,&local_d0);
  }
  if (local_d8 != (long *)0x0) {
                    /* try { // try from 009c09ec to 009c09f3 has its CatchHandler @ 009c0b7c */
    (**(code **)(*local_d8 + 0x18))(local_d8,&local_100);
    local_d8 = (long *)0x0;
  }
  if ((uVar2 & 1) == 0) {
    local_40 = (char *)((long)&uStack_38 + 4);
    uStack_38 = 0;
                    /* try { // try from 009c0a08 to 009c0a33 has its CatchHandler @ 009c0b84 */
    uVar3 = FUN_0108f990(0);
    FUN_01092c80(&local_d0,
                 "/builds/master/acrobits/libsoftphone/shared/Communication/Office365Communicator.cpp"
                 ,0x1c000000053,&local_40,0,uVar3);
    FUN_0121c4d4(&local_40);
    ppuVar1 = local_d0;
    if (local_d0 != (undefined **)0x0) {
      local_40 = (char *)0x0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 009c0a70 to 009c0ad3 has its CatchHandler @ 009c0bb4 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      ppuVar1 = ppuVar1 + 8;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(ppuVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x15;
      local_80 = "Error starting agent!";
      local_90 = local_50;
      FUN_0117d7a0(ppuVar1,&local_80,&local_90);
      FUN_0117dc58(ppuVar1,&local_a0);
                    /* try { // try from 009c0ae0 to 009c0b1b has its CatchHandler @ 009c0b78 */
      (**(code **)(*(long *)param_1[1] + 0x68))(&local_60);
      local_50 = &DAT_0029b1fb;
      uStack_38._0_4_ = 0xc;
      local_40 = "Communicator";
      uStack_48 = 3;
      uVar3 = FUN_008e22fc(&local_d0,&local_40,&local_50,&local_60);
      local_50 = &DAT_0029b1fb;
      uStack_38 = CONCAT44(uStack_38._4_4_,10);
      local_40 = "Request ID";
      uStack_48 = 3;
                    /* try { // try from 009c0b3c to 009c0b47 has its CatchHandler @ 009c0b74 */
      FUN_009c3f88(uVar3,&local_40,&local_50,param_1 + 0x13);
    }
    FUN_0109275c(&local_d0);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}

