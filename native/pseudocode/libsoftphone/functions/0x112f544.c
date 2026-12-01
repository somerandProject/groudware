// rea decompile_all
// name: FUN_0112f544
// address: 0x112f544
// body: available
// range: 0x112f544-0x112f76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0112f544(long param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  char *local_f0;
  undefined4 local_e8;
  long local_e0;
  int local_d8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  int iStack_48;
  undefined4 uStack_44;
  
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(&local_e0,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transaction.cpp",
               0x72e00000041,param_1 + 0x188,0,uVar1);
  if (local_e0 != 0) {
    local_50 = (char *)0x0;
    iStack_48 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 0112f5c8 to 0112f62b has its CatchHandler @ 0112f778 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,iStack_48);
    lVar2 = local_e0 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar2,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x2f;
    local_90 = "ali::network::sip::transaction::CtransTerminate";
    local_a0 = local_60;
    FUN_0117d7a0(lVar2,&local_90,&local_a0);
    FUN_0117dc58(lVar2,&local_b0);
    local_e8 = 6;
    local_f0 = "method";
                    /* try { // try from 0112f64c to 0112f683 has its CatchHandler @ 0112f774 */
    lVar2 = FUN_008ad5b4(*(long *)(*(long *)(param_1 + 0x1a8) + (long)param_2 * 8) + 0x38,&local_f0)
    ;
    iStack_48 = 6;
    local_60 = &DAT_0029b1fb;
    local_50 = "Method";
    uStack_58 = 3;
    uVar1 = FUN_00a01164(&local_e0,&local_50,&local_60,lVar2 + 8);
    local_60 = &DAT_0029b1fb;
    iStack_48 = 2;
    local_50 = "Id";
    uStack_58 = 3;
                    /* try { // try from 0112f6b0 to 0112f6bb has its CatchHandler @ 0112f770 */
    FUN_009c3f88(uVar1,&local_50,&local_60,
                 *(long *)(*(long *)(param_1 + 0x1a8) + (long)param_2 * 8) + 0x10);
  }
  FUN_0109275c(&local_e0);
  local_d8 = param_2 + 1;
  lVar2 = (long)local_d8;
  do {
    lVar2 = lVar2 + -1;
    lVar3 = *(long *)(param_1 + 0x1a8);
    pvVar4 = *(void **)(lVar3 + lVar2 * 8);
    if (pvVar4 != (void *)0x0) {
      FUN_01138dac(pvVar4);
      operator_delete(pvVar4);
      lVar3 = *(long *)(param_1 + 0x1a8);
    }
    *(undefined8 *)(lVar3 + lVar2 * 8) = 0;
  } while (param_2 < lVar2);
  local_50 = (char *)(*(long *)(param_1 + 0x1a8) + (long)param_2 * 8);
  local_e0 = *(long *)(param_1 + 0x1a8) + (long)local_d8 * 8;
  iStack_48 = *(int *)(param_1 + 0x1b0) - param_2;
  local_d8 = *(int *)(param_1 + 0x1b0) - local_d8;
  FUN_0113b32c(&local_50,&local_e0);
  *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + -1;
  return;
}

