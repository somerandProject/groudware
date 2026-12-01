// rea decompile_all
// name: FUN_00bfce4c
// address: 0xbfce4c
// body: available
// range: 0xbfce4c-0xbfd24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bfd0c4) */
/* WARNING: Removing unreachable block (ram,0x00bfd0d8) */
/* WARNING: Removing unreachable block (ram,0x00bfd0fc) */

void FUN_00bfce4c(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long local_118 [4];
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  long *local_e8;
  undefined1 auStack_c8 [48];
  undefined1 auStack_98 [16];
  long *local_88;
  long *local_80;
  long *local_78;
  undefined8 *local_70;
  long *plStack_68;
  
  lVar7 = *(long *)(param_1 + 0xf8);
  if ((lVar7 != 0) && (*(char *)(lVar7 + 0x28) == '\0')) {
    FUN_0109f158(lVar7 + 0x10);
  }
  FUN_0121c350(auStack_98,param_1 + 0xd0,0,0x7fffffff);
                    /* try { // try from 00bfcea8 to 00bfceaf has its CatchHandler @ 00bfd3d8 */
  FUN_0122c3d4(auStack_c8,param_1 + 8);
                    /* try { // try from 00bfceb0 to 00bfcec7 has its CatchHandler @ 00bfd3bc */
  FUN_0121c350(local_118,auStack_98,0,0x7fffffff);
                    /* try { // try from 00bfcecc to 00bfcedf has its CatchHandler @ 00bfd3ac */
  FUN_0121c350(local_118 + 2,param_2,0,0x7fffffff);
                    /* try { // try from 00bfcee8 to 00bfcef3 has its CatchHandler @ 00bfd39c */
  FUN_0122c3d4(&uStack_f8,auStack_c8);
                    /* try { // try from 00bfcef8 to 00bfceff has its CatchHandler @ 00bfd384 */
  puVar2 = operator_new(0x38);
  *puVar2 = 0;
                    /* try { // try from 00bfcf08 to 00bfcf0b has its CatchHandler @ 00bfd36c */
  FUN_0132b014(puVar2 + 1);
  puVar2[6] = 0;
  local_70 = puVar2;
                    /* try { // try from 00bfcf14 to 00bfcf1b has its CatchHandler @ 00bfd358 */
  plVar3 = operator_new(0x18);
  plVar3[2] = (long)puVar2;
  *plVar3 = (long)&PTR_FUN_013de1c0;
  plVar3[1] = 0x100000001;
  plStack_68 = plVar3;
                    /* try { // try from 00bfcf3c to 00bfcf43 has its CatchHandler @ 00bfd304 */
  puVar4 = operator_new(0x30);
  *puVar4 = puVar2;
  puVar4[1] = plVar3;
  FUN_013a0a00(1,plVar3 + 1);
  puVar2 = local_70;
  *(undefined1 *)(puVar4 + 5) = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[2] = 0;
  local_70[6] = puVar4;
                    /* try { // try from 00bfcf6c to 00bfcf7b has its CatchHandler @ 00bfd2e4 */
  FUN_00c00014(&local_80,&local_70,local_118);
  local_78 = local_80;
  local_80 = (long *)0x0;
  local_78[1] = (long)
                "/builds/master/acrobits/libsoftphone/shared/Contacts/CardDavContactSource.cpp";
  local_78[2] = 0x16a0000004d;
                    /* try { // try from 00bfcf98 to 00bfcf9f has its CatchHandler @ 00bfd2ac */
  plVar3 = operator_new(0x28);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  plVar3[3] = (long)puVar2;
  plVar3[4] = (long)plStack_68;
  *plVar3 = (long)&PTR_FUN_013de210;
  if (plStack_68 != (long *)0x0) {
    FUN_013a0a00(1,plStack_68 + 1);
  }
  plVar3[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
  plVar3[2] = 0x1d800000035;
                    /* try { // try from 00bfcff4 to 00bfcfff has its CatchHandler @ 00bfd280 */
  local_88 = plVar3;
  FUN_0130af04(&local_78,&local_88);
  if (local_88 != (long *)0x0) {
    (**(code **)(*local_88 + 8))();
  }
  local_88 = (long *)0xffffffffffffffff;
  if (local_78 != (long *)0x0) {
    (**(code **)(*local_78 + 8))();
  }
  local_78 = (long *)0xffffffffffffffff;
  if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 8))();
  }
  plVar3 = plStack_68;
  if ((plStack_68 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plStack_68 + 1), iVar1 == 1))
  {
                    /* try { // try from 00bfd06c to 00bfd073 has its CatchHandler @ 00bfd250 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  puVar2 = *(undefined8 **)(param_1 + 0xf8);
  *(undefined8 **)(param_1 + 0xf8) = puVar4;
  if ((puVar2 != puVar4) && (puVar2 != (undefined8 *)0x0)) {
    FUN_00bff57c(puVar2);
    operator_delete(puVar2);
  }
  FUN_0122c6f4(&uStack_f8);
  FUN_0121c4d4(local_118 + 2);
  FUN_0121c4d4(local_118);
  plVar3 = *(long **)(param_3 + 0x28);
  lVar7 = *(long *)(param_1 + 0xf8);
  local_e8 = (long *)0x0;
  local_118[2] = 0;
  local_118[1] = 0;
  uStack_f8 = 0;
  local_118[3] = 0;
  local_f1 = 0;
  uStack_f0 = 0;
  local_118[0] = param_1;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00bfd154 to 00bfd157 has its CatchHandler @ 00bfd26c */
    local_e8 = (long *)(**(code **)(*plVar3 + 8))(plVar3,local_118 + 1);
  }
  FUN_0109b820(&local_70);
  plVar3 = plStack_68;
  puVar2 = local_70;
                    /* try { // try from 00bfd16c to 00bfd173 has its CatchHandler @ 00bfd270 */
  plVar5 = operator_new(0x50);
  *plVar5 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar5 + 1);
  plVar5[3] = local_118[0];
  *plVar5 = (long)&PTR_LAB_013de238;
  plVar5[5] = 0;
  plVar5[4] = 0;
  plVar5[7] = 0;
  plVar5[6] = 0;
  *(undefined8 *)((long)plVar5 + 0x3f) = 0;
  plVar5[9] = 0;
  if (local_e8 != (long *)0x0) {
                    /* try { // try from 00bfd1c0 to 00bfd1c3 has its CatchHandler @ 00bfd25c */
    lVar6 = (**(code **)(*local_e8 + 8))();
    plVar5[9] = lVar6;
  }
  plVar5[2] = (long)plVar3;
  plVar5[1] = (long)puVar2;
  plVar3 = *(long **)(lVar7 + 0x20);
  *(long **)(lVar7 + 0x20) = plVar5;
  if ((plVar3 != plVar5) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if (*(char *)(lVar7 + 0x28) != '\0') {
                    /* try { // try from 00bfd1fc to 00bfd1ff has its CatchHandler @ 00bfd258 */
    FUN_0109f05c(lVar7 + 0x10);
  }
  if (local_e8 != (long *)0x0) {
                    /* try { // try from 00bfd218 to 00bfd21b has its CatchHandler @ 00bfd254 */
    (**(code **)(*local_e8 + 0x18))(local_e8,local_118 + 1);
  }
  FUN_0122c6f4(auStack_c8);
  FUN_0121c4d4(auStack_98);
  return;
}

