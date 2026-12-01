// rea decompile_all
// name: FUN_00e97998
// address: 0xe97998
// body: available
// range: 0xe97998-0xe97c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e97998(long param_1)

{
  undefined1 *puVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  uint *local_108;
  uint uStack_100;
  uint auStack_fc [3];
  long *plStack_f0;
  undefined8 local_e8;
  long *plStack_e0;
  undefined1 local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  uint *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined2 local_44;
  undefined1 *local_40;
  undefined8 uStack_38;
  
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_68,"/builds/master/acrobits/siplib/src/Xmpp.cpp",0x1e90000002b,param_1 + 0x80,
               0,uVar4);
  if (local_68 != (undefined1 *)0x0) {
    local_108 = (uint *)0x0;
    uStack_100 = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_78 = (undefined *)0x0;
    uStack_70 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00e97a14 to 00e97a77 has its CatchHandler @ 00e97ca4 */
    FUN_0117da1c(&local_108,&local_78,&local_d0,&local_90);
    uStack_98 = CONCAT44(auStack_fc[0],uStack_100);
    puVar1 = local_68 + 0x40;
    local_a0 = local_108;
    FUN_0117db64(puVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_6c,uStack_70);
    local_a8 = 0x19;
    local_b0 = "Xmpp::Shared::connConnect";
    local_c0 = local_78;
    FUN_0117d7a0(puVar1,&local_b0,&local_c0);
    FUN_0117dc58(puVar1,&local_d0);
    local_108 = auStack_fc;
    uStack_100 = 0;
    auStack_fc[0] = auStack_fc[0] & 0xffffff00;
                    /* try { // try from 00e97aa4 to 00e97abf has its CatchHandler @ 00e97c94 */
    uVar4 = FUN_00e987bc(&local_108,
                         *(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xc0) * 0x38 + -0x38);
    FUN_0121c350(&local_90,uVar4,0,0x7fffffff);
    FUN_0121c4d4(&local_108);
    local_78 = &DAT_0029b1fb;
    uStack_100 = 0xe;
    local_108 = (uint *)0x2ae42a;
    uStack_70 = 3;
                    /* try { // try from 00e97ae8 to 00e97afb has its CatchHandler @ 00e97c5c */
    FUN_008ad3f0(&local_68,&local_108,&local_78,&local_90);
    FUN_0121c4d4(&local_90);
  }
  FUN_0109275c(&local_68);
  uStack_100 = uStack_100 & 0xffffff00;
  local_68 = (undefined1 *)((long)&uStack_60 + 4);
  local_108 = (uint *)0xe;
  auStack_fc[0] = 1;
  local_d8 = 1;
  uStack_60 = 0;
  plStack_f0 = (long *)0x0;
  auStack_fc[1] = 0;
  auStack_fc[2] = 0;
  plStack_e0 = (long *)0x0;
  local_e8 = 0;
  uStack_4c = 0;
  local_54 = 0;
  local_58 = 0;
  local_44 = 0;
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  uStack_38 = 0;
                    /* try { // try from 00e97b7c to 00e97b87 has its CatchHandler @ 00e97c70 */
  FUN_010b8b78(param_1 + 0xd0,&local_68,
               *(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xc0) * 0x38 + -0x38,&local_108)
  ;
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_68);
                    /* try { // try from 00e97b98 to 00e97b9f has its CatchHandler @ 00e97c68 */
  FUN_00e988bc(param_1);
  plVar2 = plStack_e0;
  if ((plStack_e0 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plStack_e0 + 1), iVar3 == 1))
  {
                    /* try { // try from 00e97bc4 to 00e97bcb has its CatchHandler @ 00e97c58 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = plStack_f0;
  if ((plStack_f0 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plStack_f0 + 1), iVar3 == 1))
  {
                    /* try { // try from 00e97c14 to 00e97c1b has its CatchHandler @ 00e97c54 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  return;
}

