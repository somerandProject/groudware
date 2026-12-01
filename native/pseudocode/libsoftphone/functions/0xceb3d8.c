// rea decompile_all
// name: FUN_00ceb3d8
// address: 0xceb3d8
// body: available
// range: 0xceb3d8-0xceb677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ceb3d8(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",0x5b30000003c
               ,param_1 + 8,0,uVar2);
  if (local_d0[0] != 0) {
    local_40 = "Account Id";
    uStack_38 = 10;
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
                    /* try { // try from 00ceb454 to 00ceb577 has its CatchHandler @ 00ceb680 */
    FUN_008ad3f0(local_d0,&local_40,&local_50,param_1 + 0x18);
    lVar1 = local_d0[0];
    local_a0 = &DAT_0029b1fb;
    uStack_98 = 3;
    uStack_58 = CONCAT44(uStack_94,3);
    local_40 = (char *)0x0;
    uStack_38 = 0;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = "%{}";
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar1 = lVar1 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x31;
    local_80 = "ResourceLists::Storage::xcapResourceListsShutdown";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
    local_a0 = &DAT_0029b1fb;
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    uStack_58._0_4_ = 3;
    uStack_58._4_4_ = uStack_94;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = "%{}";
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar1 = local_d0[0] + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x1c;
    local_80 = "\nShutting down XCAP storage.";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
    local_50 = &DAT_0029b1fb;
    local_60 = "Resource Lists";
    uStack_58 = CONCAT44(uStack_58._4_4_,0xe);
    local_40 = "Application";
    uStack_38 = 0xb;
    uStack_48 = 3;
                    /* try { // try from 00ceb5ac to 00ceb5bf has its CatchHandler @ 00ceb67c */
    uVar2 = FUN_008e22fc(local_d0,&local_40,&local_50,&local_60);
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
    local_40 = "Pending Request Count";
    uStack_38 = 0x15;
    local_70 = (char *)CONCAT44(local_70._4_4_,*(int *)(param_1 + 0x374) - *(int *)(param_1 + 0x370)
                               );
                    /* try { // try from 00ceb5ec to 00ceb5fb has its CatchHandler @ 00ceb678 */
    FUN_008e24ac(uVar2,&local_40,&local_50,&local_70);
  }
  FUN_0109275c(local_d0);
  FUN_0109ef70(param_1 + 0x350);
  FUN_00cf7b14(param_1 + 0x360,0,*(undefined4 *)(param_1 + 0x368));
  pvVar3 = *(void **)(param_1 + 0x348);
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  if (pvVar3 != (void *)0x0) {
    FUN_00cf5db8(pvVar3);
    operator_delete(pvVar3);
  }
  *(uint *)(param_1 + 0x2e8) =
       (uint)((*(int *)(param_1 + 0x328) != 0 || *(int *)(param_1 + 0x338) != 0) &&
             *(char *)(param_1 + 0x344) == '\0');
  return;
}

