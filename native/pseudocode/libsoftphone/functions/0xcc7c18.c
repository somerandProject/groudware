// rea decompile_all
// name: FUN_00cc7c18
// address: 0xcc7c18
// body: available
// range: 0xcc7c18-0xcc7ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc7c18(long param_1)

{
  undefined1 *puVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  char *local_108;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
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
  char *local_a0;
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
  FUN_01092b54(&local_68,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x45500000030,
               param_1 + 0x10,0,uVar4);
  if (local_68 != (undefined1 *)0x0) {
    local_108 = (char *)0x0;
    uStack_100 = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_78 = (undefined *)0x0;
    uStack_70 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00cc7c94 to 00cc7cf7 has its CatchHandler @ 00cc7f00 */
    FUN_0117da1c(&local_108,&local_78,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_fc,uStack_100);
    puVar1 = local_68 + 0x40;
    local_a0 = local_108;
    FUN_0117db64(puVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_6c,uStack_70);
    local_a8 = 0x1f;
    local_b0 = "Msrp::Core::Shared::connConnect";
    local_c0 = local_78;
    FUN_0117d7a0(puVar1,&local_b0,&local_c0);
    FUN_0117dc58(puVar1,&local_d0);
    local_90 = (undefined *)((long)&uStack_88 + 4);
    uStack_88 = 0;
                    /* try { // try from 00cc7d08 to 00cc7d0f has its CatchHandler @ 00cc7ef0 */
    FUN_010a4efc(param_1 + 0x40,&local_90);
    local_78 = &DAT_0029b1fb;
    uStack_100 = 0xb;
    local_108 = "Remote Host";
    uStack_70 = 3;
                    /* try { // try from 00cc7d30 to 00cc7d43 has its CatchHandler @ 00cc7eec */
    FUN_008ad3f0(&local_68,&local_108,&local_78,&local_90);
    FUN_0121c4d4(&local_90);
  }
  FUN_0109275c(&local_68);
  if (*(int *)(param_1 + 0x30) == 0) {
    FUN_00cc75b4(param_1,5);
  }
  else {
    FUN_00cc75b4(param_1,1);
    uStack_100 = uStack_100 & 0xffffff00;
    local_d8 = 0;
    uStack_fc = 2;
    plStack_f0 = (long *)0x0;
    local_f8 = 0;
    plStack_e0 = (long *)0x0;
    local_e8 = 0;
    if (**(char **)(param_1 + 0x28) != '\0') {
      uStack_fc = 3;
    }
    local_68 = (undefined1 *)((long)&uStack_60 + 4);
    local_108 = (char *)0x4;
    local_40 = (undefined1 *)((long)&uStack_38 + 4);
    local_58 = 0;
    uStack_60 = 0;
    uStack_4c = 0;
    local_54 = 0;
    local_44 = 0;
    uStack_38 = 0;
                    /* try { // try from 00cc7dd8 to 00cc7de3 has its CatchHandler @ 00cc7ec8 */
    FUN_010b8b78(param_1 + 0x78,&local_68,param_1 + 0x40,&local_108);
    FUN_0121c4d4(&local_40);
    FUN_0121c4d4(&local_68);
    plVar2 = plStack_e0;
    if ((plStack_e0 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plStack_e0 + 1), iVar3 == 1)
       ) {
                    /* try { // try from 00cc7e18 to 00cc7e1f has its CatchHandler @ 00cc7ec4 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
    plVar2 = plStack_f0;
    if ((plStack_f0 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plStack_f0 + 1), iVar3 == 1)
       ) {
                    /* try { // try from 00cc7e68 to 00cc7e6f has its CatchHandler @ 00cc7ec0 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
    FUN_00cc7f14(param_1);
  }
  return;
}

