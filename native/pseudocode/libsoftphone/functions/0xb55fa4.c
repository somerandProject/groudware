// rea decompile_all
// name: FUN_00b55fa4
// address: 0xb55fa4
// body: available
// range: 0xb55fa4-0xb561bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b55fa4(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  char *local_98;
  undefined4 local_90;
  undefined **local_88;
  long lStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined3 uStack_64;
  undefined ***local_60;
  undefined8 local_58;
  undefined1 local_50;
  undefined8 local_4c;
  undefined1 local_44;
  char *local_40;
  undefined4 local_38;
  
  local_40 = "UdpClient::Link - reconnect\n";
  local_38 = 0x1c;
  FUN_00c30fe4(&local_40);
  if (*(int *)(param_1 + 0x70) != -1) {
    FUN_010aada0(*(undefined8 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x80) == 0) {
    if (((*(int *)(param_1 + 0x28) != 0) &&
        (*(undefined4 *)(param_1 + 0x28) = 0, 0 < *(int *)(param_1 + 0x10))) &&
       (puVar2 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x30), (**(code **)*puVar2)(puVar2,0),
       1 < *(int *)(param_1 + 0x10))) {
      lVar4 = 1;
      lVar5 = 0x68;
      do {
        puVar2 = *(undefined8 **)(*(long *)(param_1 + 8) + lVar5);
        (**(code **)*puVar2)(puVar2,*(undefined4 *)(param_1 + 0x28));
        lVar4 = lVar4 + 1;
        lVar5 = lVar5 + 0x38;
      } while (lVar4 < *(int *)(param_1 + 0x10));
    }
  }
  else {
    if (((*(int *)(param_1 + 0x28) != 1) &&
        (*(undefined4 *)(param_1 + 0x28) = 1, 0 < *(int *)(param_1 + 0x10))) &&
       (puVar2 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x30), (**(code **)*puVar2)(puVar2,1),
       1 < *(int *)(param_1 + 0x10))) {
      lVar4 = 1;
      lVar5 = 0x68;
      do {
        puVar2 = *(undefined8 **)(*(long *)(param_1 + 8) + lVar5);
        (**(code **)*puVar2)(puVar2,*(undefined4 *)(param_1 + 0x28));
        lVar4 = lVar4 + 1;
        lVar5 = lVar5 + 0x38;
      } while (lVar4 < *(int *)(param_1 + 0x10));
    }
    local_50 = 0;
    local_58 = 0;
    local_4c = 0x80000000002;
    local_44 = 1;
    uVar1 = FUN_010aac14(*(undefined8 *)(param_1 + 0x30),&local_58);
    *(undefined4 *)(param_1 + 0x70) = uVar1;
    if (*(long *)(param_1 + 0x78) != 0) {
      FUN_0130aca0();
      uVar1 = *(undefined4 *)(param_1 + 0x70);
      *(undefined8 *)(param_1 + 0x78) = 0;
    }
    local_68 = 0;
    uStack_64 = 0;
    local_88 = &PTR_LAB_013da6e0;
    local_60 = &local_88;
    local_78 = &LAB_00b56934;
    uStack_70 = 0;
                    /* try { // try from 00b560e8 to 00b560ef has its CatchHandler @ 00b561c0 */
    lStack_80 = param_1;
    uVar3 = FUN_010aafe4(*(undefined8 *)(param_1 + 0x30),uVar1,param_1 + 0x38,&local_88);
    if (local_60 != (undefined ***)0x0) {
                    /* try { // try from 00b56104 to 00b5610b has its CatchHandler @ 00b561bc */
      (*(code *)(*local_60)[3])(local_60,&local_88);
      local_60 = (undefined ***)0x0;
    }
    if ((uVar3 & 1) == 0) {
      local_90 = 0x37;
      local_98 = "UdpClient::Link - connect failed, scheduling reconnect\n";
      FUN_00c30fe4(&local_98);
      FUN_00b5687c(param_1);
    }
  }
  return;
}

