// rea decompile_all
// name: FUN_00aa4cec
// address: 0xaa4cec
// body: available
// range: 0xaa4cec-0xaa4e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa4cec(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  long local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long local_40;
  undefined8 uStack_38;
  
  local_40 = (long)&uStack_38 + 4;
  uStack_38 = 0;
                    /* try { // try from 00aa4d10 to 00aa4d3b has its CatchHandler @ 00aa4e6c */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_d0,
               "/builds/master/acrobits/libsoftphone/shared/Registrator/RegistratorAgentWithDialogInfo.cpp"
               ,0x35a0000005a,&local_40,0,uVar2);
  FUN_0121c4d4(&local_40);
  if (local_d0[0] != 0) {
    local_40 = 0;
    uStack_38 = uStack_38 & 0xffffffff00000000;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = 0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00aa4d78 to 00aa4ddb has its CatchHandler @ 00aa4e80 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    lVar3 = local_d0[0] + 0x40;
    uStack_68 = uStack_38;
    local_70 = local_40;
    FUN_0117db64(lVar3,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x2f;
    local_80 = "Registration::AgentWithDialogInfo::eraseRecords";
    local_90 = local_50;
    FUN_0117d7a0(lVar3,&local_80,&local_90);
    FUN_0117dc58(lVar3,&local_a0);
  }
  FUN_0109275c(local_d0);
  FUN_00aa04b0(param_1);
  FUN_00aa6ae4(param_1 + 0x60,*(undefined4 *)(param_1 + 0x68));
  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 != 0) {
    iVar5 = iVar1;
    while( true ) {
      iVar5 = iVar5 + -1;
      *(int *)(param_1 + 0x78) = (int)((long)iVar1 + -1);
      lVar3 = *(long *)(*(long *)(param_1 + 0x70) + ((long)iVar1 + -1) * 8);
      if (*(int *)(lVar3 + -4) != 0) {
        pvVar4 = (void *)(lVar3 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
        if (iVar1 == 1) {
          operator_delete__(pvVar4);
        }
      }
      if (iVar5 == 0) break;
      iVar1 = *(int *)(param_1 + 0x78);
    }
  }
  FUN_0109f05c(param_1 + 0x40);
  return;
}

