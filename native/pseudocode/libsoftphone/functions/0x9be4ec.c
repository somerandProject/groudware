// rea decompile_all
// name: FUN_009be4ec
// address: 0x9be4ec
// body: available
// range: 0x9be4ec-0x9be783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009be4ec(long *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined1 auStack_e0 [16];
  undefined4 *local_d0;
  undefined4 local_c8;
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
  
  local_40 = (char *)((long)&uStack_38 + 4);
  uStack_38 = 0;
                    /* try { // try from 009be510 to 009be53b has its CatchHandler @ 009be78c */
  uVar2 = FUN_0108f990(0);
  FUN_01092bb8(&local_d0,
               "/builds/master/acrobits/libsoftphone/shared/Communication/Office365Communicator.cpp"
               ,0x16900000053,&local_40,0,uVar2);
  FUN_0121c4d4(&local_40);
  if (local_d0 != (undefined4 *)0x0) {
    local_40 = (char *)0x0;
    uStack_38 = uStack_38 & 0xffffffff00000000;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 009be578 to 009be5db has its CatchHandler @ 009be7a0 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    puVar6 = local_d0 + 0x10;
    uStack_68 = uStack_38;
    local_70 = local_40;
    FUN_0117db64(puVar6,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x13;
    local_80 = "Starting request...";
    local_90 = local_50;
    FUN_0117d7a0(puVar6,&local_80,&local_90);
    FUN_0117dc58(puVar6,&local_a0);
                    /* try { // try from 009be5e8 to 009be623 has its CatchHandler @ 009be788 */
    (**(code **)(*(long *)param_1[1] + 0x68))(&local_60);
    local_50 = &DAT_0029b1fb;
    uStack_38._0_4_ = 0xc;
    local_40 = "Communicator";
    uStack_48 = 3;
    uVar2 = FUN_008e22fc(&local_d0,&local_40,&local_50,&local_60);
    local_50 = &DAT_0029b1fb;
    uStack_38 = CONCAT44(uStack_38._4_4_,10);
    local_40 = "Request ID";
    uStack_48 = 3;
                    /* try { // try from 009be644 to 009be64f has its CatchHandler @ 009be784 */
    FUN_009c3f88(uVar2,&local_40,&local_50,param_1 + 0x13);
  }
  FUN_0109275c(&local_d0);
  lVar5 = param_1[1];
  uVar1 = *(uint *)(lVar5 + 0x20);
  puVar7 = *(undefined8 **)(lVar5 + 0x18);
  if (0 < (int)uVar1) {
    puVar8 = puVar7;
    uVar9 = (ulong)uVar1;
    do {
      if ((long *)*puVar8 == param_1) goto LAB_009be6c0;
      uVar9 = uVar9 - 1;
      puVar8 = puVar8 + 1;
    } while (uVar9 != 0);
  }
  if (uVar1 == *(uint *)(lVar5 + 0x24)) {
    FUN_009c36f8((undefined8 *)(lVar5 + 0x18),(ulong)uVar1,0,param_1,1);
  }
  else {
    puVar7[(int)uVar1] = param_1;
    *(uint *)(lVar5 + 0x20) = uVar1 + 1;
  }
LAB_009be6c0:
  (**(code **)(*param_1 + 0x18))(auStack_e0,param_1);
  FUN_009c0434(param_1,auStack_e0);
  plVar3 = operator_new(0x238);
  uVar2 = *(undefined8 *)(*(long *)(param_1[1] + 8) + 8);
                    /* try { // try from 009be6f8 to 009be733 has its CatchHandler @ 009be7b4 */
  FUN_00bb88d4();
  puVar7 = (undefined8 *)FUN_009ccf00();
  puVar6 = (undefined4 *)*puVar7;
  local_d0 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    local_d0 = puVar6;
  }
  local_c8 = puVar6[-1];
  FUN_00b5d074(plVar3,uVar2,param_1 + 3,&local_d0);
  plVar4 = (long *)param_1[2];
  param_1[2] = (long)plVar3;
  *plVar3 = (long)&PTR_FUN_013da9b0;
  if ((plVar4 != plVar3) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  FUN_009c0948(param_1);
  return 1;
}

