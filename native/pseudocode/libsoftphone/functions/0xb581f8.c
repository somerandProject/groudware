// rea decompile_all
// name: FUN_00b581f8
// address: 0xb581f8
// body: available
// range: 0xb581f8-0xb58407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b581f8(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined **local_b8;
  int *piStack_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined3 uStack_94;
  undefined ***local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined **local_50;
  int *piStack_48;
  code *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  if (*(long *)(param_1 + 2) != 0) {
    FUN_0130aca0();
    param_1[2] = 0;
    param_1[3] = 0;
  }
  if (*param_1 < 6) {
    local_70 = 0x1c;
    local_78 = "UdpRequestProcessor\nsending\n";
    FUN_00c30fe4(&local_78);
    uVar3 = FUN_00b56ef0(*(undefined8 *)(param_1 + 0x14),*(undefined8 *)(param_1 + 0x12));
    if ((uVar3 & 1) == 0) {
      local_80 = 0x33;
      local_88 = "UdpRequestProcessor sendPacket failed, retry later\n";
      FUN_00c30fe4(&local_88);
    }
    uVar2 = *(undefined8 *)(param_1 + 0x14);
    uVar4 = (**(code **)(**(long **)(param_1 + 0x12) + 0x10))();
    local_98 = 0;
    uStack_94 = 0;
    local_b8 = &PTR_LAB_013da7a0;
    local_90 = &local_b8;
    local_a8 = &LAB_00b58514;
    uStack_a0 = 0;
                    /* try { // try from 00b58360 to 00b5836b has its CatchHandler @ 00b5845c */
    piStack_b0 = param_1;
    FUN_00b56580(uVar2,uVar4,&local_b8);
    if (local_90 != (undefined ***)0x0) {
                    /* try { // try from 00b5837c to 00b58383 has its CatchHandler @ 00b58444 */
      (*(code *)(*local_90)[3])(local_90,&local_b8);
      local_90 = (undefined ***)0x0;
    }
    iVar1 = *param_1;
    uStack_2c = 0;
    uStack_30 = 0;
    local_50 = &PTR_LAB_013da7e0;
    *param_1 = (int)((long)iVar1 + 1);
    local_28 = &local_50;
    local_40 = FUN_00b581f8;
    uStack_38 = 0;
                    /* try { // try from 00b583c4 to 00b583d7 has its CatchHandler @ 00b58448 */
    piStack_48 = param_1;
    uVar2 = FUN_00904750(&local_50,((long)iVar1 + 1) * 500,1,param_1,0);
    if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00b583ec to 00b583f3 has its CatchHandler @ 00b58440 */
      (*(code *)(*local_28)[3])(local_28,&local_50);
    }
    *(undefined8 *)(param_1 + 2) = uVar2;
  }
  else {
    local_58 = 0x35;
    local_60 = "UdpRequestProcessor\nmax resend count reached, cancel\n";
    FUN_00c30fe4(&local_60);
    if (*(long *)(param_1 + 4) == 0) {
      uVar2 = (**(code **)(**(long **)(param_1 + 0x12) + 0x10))();
      FUN_0109b820(&local_50);
      FUN_00b58728(&local_68,local_50,piStack_48,param_1,&LAB_00b58470,0,uVar2);
      local_50 = local_68;
      local_68 = (undefined **)0x0;
                    /* try { // try from 00b58294 to 00b582ab has its CatchHandler @ 00b58408 */
      uVar2 = FUN_0130ac14(&local_50,0,0,param_1,0);
      if (local_50 != (undefined **)0x0) {
        (**(code **)(*local_50 + 8))();
      }
      *(undefined8 *)(param_1 + 4) = uVar2;
      if (local_68 != (undefined **)0x0) {
        (**(code **)(*local_68 + 8))();
      }
    }
  }
  return;
}

