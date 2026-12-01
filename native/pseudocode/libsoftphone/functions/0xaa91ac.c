// rea decompile_all
// name: FUN_00aa91ac
// address: 0xaa91ac
// body: available
// range: 0xaa91ac-0xaa941b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa91ac(long param_1)

{
  undefined **ppuVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined8 uStack_68;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  long *local_18;
  
  local_70 = (char *)((long)&uStack_68 + 4);
  uStack_68 = 0;
                    /* try { // try from 00aa91d0 to 00aa91fb has its CatchHandler @ 00aa9484 */
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_60,
               "/builds/master/acrobits/libsoftphone/shared/Registrator/DialogSubscriptionAgentAggregate.cpp"
               ,0x810000005c,&local_70,0,uVar5);
  FUN_0121c4d4(&local_70);
  if (local_60 != (undefined **)0x0) {
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (undefined *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00aa9238 to 00aa929b has its CatchHandler @ 00aa9498 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    ppuVar1 = local_60 + 8;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(ppuVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x48;
    local_b0 = "DialogSubscriptionAgentAggregate::onAggregateBlfSubscriptionStateChanged";
    local_c0 = local_80;
    FUN_0117d7a0(ppuVar1,&local_b0,&local_c0);
    FUN_0117dc58(ppuVar1,&local_d0);
    local_80 = &DAT_0029b1fb;
    local_70 = "Subscription State";
    uStack_68 = CONCAT44(uStack_68._4_4_,0x12);
    local_90 = (undefined *)
               CONCAT44(local_90._4_4_,*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x18));
    uStack_78 = 3;
                    /* try { // try from 00aa92c8 to 00aa92db has its CatchHandler @ 00aa9434 */
    FUN_00aa9948(&local_60,&local_70,&local_80,&local_90);
  }
  FUN_0109275c(&local_60);
  uVar5 = *(undefined8 *)(param_1 + 0x80);
  FUN_0109b820(&local_70);
  uVar4 = uStack_68;
  pcVar3 = local_70;
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013d6040;
  local_50 = FUN_00aa91ac;
  uStack_48 = 0;
  lStack_58 = param_1;
  local_38 = &local_60;
                    /* try { // try from 00aa9320 to 00aa9327 has its CatchHandler @ 00aa9464 */
  plVar6 = operator_new(0x48);
  *plVar6 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar6 + 1);
  plVar6[8] = 0;
  *plVar6 = (long)&PTR_LAB_013ccaa8;
  plVar6[4] = 0;
  plVar6[3] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  *(undefined8 *)((long)plVar6 + 0x37) = 0;
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00aa9374 to 00aa9377 has its CatchHandler @ 00aa941c */
    lVar7 = (*(code *)(*local_38)[2])();
    plVar6[8] = lVar7;
  }
  plVar6[2] = uVar4;
  plVar6[1] = (long)pcVar3;
                    /* try { // try from 00aa9388 to 00aa9393 has its CatchHandler @ 00aa9438 */
  local_18 = plVar6;
  FUN_00e4ce68(uVar5,&local_18);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  iVar2 = *(int *)(*(long *)(param_1 + 0x80) + 0x18);
  local_18 = (long *)0xffffffffffffffff;
  if (iVar2 - 4U < 2) {
    FUN_00e4b6c4();
    FUN_01202668(&local_60,0);
    lVar7 = FUN_01181944(param_1 + 0x30,&local_60);
    FUN_00aaa640(param_1 + 0x88,lVar7 + 4);
  }
  else if (iVar2 == 2) {
    FUN_00aaa634(param_1 + 0x88);
  }
  return;
}

