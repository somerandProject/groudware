// rea decompile_all
// name: FUN_00e64e54
// address: 0xe64e54
// body: available
// range: 0xe64e54-0xe64fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e64e54(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined **ppuVar7;
  long *local_78;
  void *local_70;
  undefined **local_68;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  if (*(int *)(param_1 + 600) != 0) {
    iVar2 = *(int *)(param_1 + 600) + -1;
    ppuVar7 = *(undefined ***)(*(long *)(param_1 + 0x250) + (long)iVar2 * 8);
    *(int *)(param_1 + 600) = iVar2;
    local_68 = ppuVar7;
                    /* try { // try from 00e64e88 to 00e64e8f has its CatchHandler @ 00e65068 */
    pvVar3 = operator_new(0x278);
    local_68 = (undefined **)0x0;
                    /* try { // try from 00e64e98 to 00e64ea3 has its CatchHandler @ 00e65050 */
    local_60 = ppuVar7;
    FUN_00e657ac(pvVar3,param_1,&local_60);
    FUN_00e64dd4(&local_60);
    FUN_00e64dd4(&local_68);
                    /* try { // try from 00e64ec4 to 00e64ecb has its CatchHandler @ 00e65034 */
    local_70 = pvVar3;
    FUN_00e65374(param_1 + 0x260,*(undefined8 *)((long)pvVar3 + 8),&local_70);
    pvVar3 = local_70;
    if (local_70 != (void *)0x0) {
      FUN_00e4b13c((long)local_70 + 0x10);
      FUN_00e64dd4((long)pvVar3 + 8);
      operator_delete(pvVar3);
    }
    local_70 = (void *)0xffffffffffffffff;
                    /* try { // try from 00e64ef4 to 00e64ef7 has its CatchHandler @ 00e6502c */
    uVar4 = FUN_01236a90();
    *(undefined8 *)(param_1 + 0x240) = uVar4;
    *(undefined8 *)(param_1 + 0x238) = uVar4;
    if (*(int *)(param_1 + 600) != 0) {
      uStack_3c = 0;
      uStack_40 = 0;
      local_60 = &PTR_LAB_013e8f28;
      local_38 = &local_60;
      local_50 = FUN_00e64e54;
      uStack_48 = 0;
      lStack_58 = param_1;
                    /* try { // try from 00e64f30 to 00e64f37 has its CatchHandler @ 00e6501c */
      plVar5 = operator_new(0x48);
      *plVar5 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar5 + 1);
      plVar5[8] = 0;
      *plVar5 = (long)&PTR_LAB_013ccaa8;
      plVar5[4] = 0;
      plVar5[3] = 0;
      plVar5[6] = 0;
      plVar5[5] = 0;
      *(undefined8 *)((long)plVar5 + 0x37) = 0;
      if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00e64f84 to 00e64f87 has its CatchHandler @ 00e64fe4 */
        lVar6 = (*(code *)(*local_38)[2])();
        plVar5[8] = lVar6;
      }
      uVar1 = *(undefined4 *)(param_1 + 0x248);
      plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Sip_PresencePackage.cpp";
      plVar5[2] = 0xf50000003a;
                    /* try { // try from 00e64fac to 00e64fb3 has its CatchHandler @ 00e64ff4 */
      local_78 = plVar5;
      FUN_0109ed60(param_1 + 0x278,&local_78,uVar1);
      if (local_78 != (long *)0x0) {
        (**(code **)(*local_78 + 8))();
      }
    }
  }
  return;
}

