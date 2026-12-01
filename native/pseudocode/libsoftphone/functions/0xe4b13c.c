// rea decompile_all
// name: FUN_00e4b13c
// address: 0xe4b13c
// body: available
// range: 0xe4b13c-0xe4b4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e4b13c(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
                    /* try { // try from 00e4b158 to 00e4b183 has its CatchHandler @ 00e4b51c */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Sip_Subscription.cpp",0x3100000037,
               param_1 + 1,0,uVar2);
  if (local_d0[0] != 0) {
                    /* try { // try from 00e4b18c to 00e4b22b has its CatchHandler @ 00e4b524 */
    plVar3 = (long *)FUN_00e4b5c8(param_1,local_d0);
    lVar4 = *plVar3;
    local_40 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    uStack_38 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar4 = lVar4 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar4,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x20;
    local_80 = "Sip::Subscription::~Subscription";
    local_90 = local_50;
    FUN_0117d7a0(lVar4,&local_80,&local_90);
    FUN_0117dc58(lVar4,&local_a0);
  }
  FUN_0109275c(local_d0);
                    /* try { // try from 00e4b234 to 00e4b23b has its CatchHandler @ 00e4b518 */
  FUN_00e4b6c4(param_1);
                    /* try { // try from 00e4b240 to 00e4b247 has its CatchHandler @ 00e4b504 */
  FUN_0109ef70(param_1 + 0x4b);
  plVar3 = (long *)param_1[0x4c];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00e4b26c to 00e4b273 has its CatchHandler @ 00e4b4f0 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
                    /* try { // try from 00e4b29c to 00e4b2a3 has its CatchHandler @ 00e4b500 */
  FUN_0109ef70(param_1 + 0x49);
  plVar3 = (long *)param_1[0x4a];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00e4b2c8 to 00e4b2cf has its CatchHandler @ 00e4b4ec */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_00e33c2c(param_1 + 0x2c);
  if ((long *)param_1[0x2b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2b] + 8))();
  }
  param_1[0x2b] = 0xffffffffffffffff;
  if ((long *)param_1[0x2a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2a] + 8))();
  }
  plVar3 = (long *)param_1[0x29];
  param_1[0x2a] = 0xffffffffffffffff;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00e4b344 to 00e4b347 has its CatchHandler @ 00e4b4f8 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x24);
    param_1[0x29] = 0;
  }
  plVar3 = (long *)param_1[0x23];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00e4b360 to 00e4b363 has its CatchHandler @ 00e4b4f4 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x1e);
    param_1[0x23] = 0;
  }
  FUN_0121c4d4(param_1 + 0x1c);
  FUN_0121c4d4(param_1 + 0x1a);
  FUN_0121c4d4(param_1 + 0x17);
  FUN_00805638(param_1 + 0x15);
  FUN_0121c4d4(param_1 + 0x13);
  FUN_0121c4d4(param_1 + 0x11);
  FUN_00805638(param_1 + 0xf);
  FUN_0121c4d4(param_1 + 0xd);
  if ((long *)param_1[0xc] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc] + 8))();
  }
  pvVar5 = (void *)param_1[0xb];
  param_1[0xc] = 0xffffffffffffffff;
  if (pvVar5 != (void *)0x0) {
    FUN_00e34318(pvVar5);
    operator_delete(pvVar5);
  }
  param_1[0xb] = 0xffffffffffffffff;
  if ((long *)param_1[10] != (long *)0x0) {
    (**(code **)(*(long *)param_1[10] + 8))();
  }
  pvVar5 = (void *)param_1[9];
  param_1[10] = 0xffffffffffffffff;
  if (pvVar5 != (void *)0x0) {
    FUN_00a250e0(pvVar5);
    operator_delete(pvVar5);
  }
  param_1[9] = 0xffffffffffffffff;
  if ((long *)param_1[8] != (long *)0x0) {
    (**(code **)(*(long *)param_1[8] + 8))();
  }
  param_1[8] = 0xffffffffffffffff;
                    /* try { // try from 00e4b444 to 00e4b44b has its CatchHandler @ 00e4b4fc */
  FUN_0109ef70(param_1 + 6);
  plVar3 = (long *)param_1[7];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00e4b470 to 00e4b477 has its CatchHandler @ 00e4b4e8 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0090faf8(param_1 + 4);
  FUN_0121c4d4(param_1 + 1);
  pvVar5 = (void *)*param_1;
  if (pvVar5 != (void *)0x0) {
    iVar1 = *(int *)((long)pvVar5 + 8) + -1;
    *(int *)((long)pvVar5 + 8) = iVar1;
    if (iVar1 == 0) {
      FUN_00e10428(pvVar5);
      operator_delete(pvVar5);
    }
  }
  return;
}

