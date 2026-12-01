// rea decompile_all
// name: FUN_01132dbc
// address: 0x1132dbc
// body: available
// range: 0x1132dbc-0x1133087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01132dbc(long param_1,int param_2,long *param_3)

{
  undefined **ppuVar1;
  long lVar2;
  long *plVar3;
  short *psVar4;
  undefined8 *puVar5;
  long *local_a8;
  undefined8 local_a0;
  char *local_98;
  undefined4 local_90;
  long *local_88;
  char *local_80;
  undefined4 local_78;
  undefined **local_70;
  long lStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
  puVar5 = *(undefined8 **)(*(long *)(param_1 + 0x1a8) + (long)param_2 * 8);
  local_80 = "transport";
  local_78 = 9;
  lVar2 = FUN_008ad5b4(*param_3 + 0x20,&local_80);
  psVar4 = *(short **)(lVar2 + 8);
  if ((*(int *)(psVar4 + -2) == 3) && (*psVar4 == 0x6475 && (char)psVar4[1] == 'p')) {
    uStack_4c = 0;
    uStack_50 = 0;
    local_60 = &LAB_01135a98;
    if (((puVar5[1] & 1) != 0 || (undefined1 *)*puVar5 != (undefined1 *)0x0) && puVar5[1] != 0 ||
        (undefined1 *)*puVar5 != &LAB_01130abc) {
      local_60 = &LAB_01135e20;
    }
    local_70 = &PTR_LAB_013f4f50;
    local_48 = &local_70;
    *(undefined4 *)(puVar5 + 0x16) = 2000;
    uStack_58 = 0;
    lStack_68 = param_1;
                    /* try { // try from 01132e90 to 01132e97 has its CatchHandler @ 011330c0 */
    plVar3 = operator_new(0x50);
    *plVar3 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar3 + 1);
    plVar3[8] = 0;
    *plVar3 = (long)&PTR_LAB_013f4f28;
    plVar3[4] = 0;
    plVar3[3] = 0;
    plVar3[6] = 0;
    plVar3[5] = 0;
    *(undefined8 *)((long)plVar3 + 0x37) = 0;
    if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 01132ee4 to 01132ee7 has its CatchHandler @ 01133088 */
      lVar2 = (*(code *)(*local_48)[2])();
      plVar3[8] = lVar2;
    }
    plVar3[9] = puVar5[2];
    plVar3[1] = (long)"/builds/master/acrobits/ali/src/ali_net_sip_layer_transaction.cpp";
    plVar3[2] = 0x4a500000041;
                    /* try { // try from 01132f14 to 01132f1b has its CatchHandler @ 01133094 */
    local_88 = plVar3;
    FUN_0109ed60(puVar5 + 0x17,&local_88,*(undefined4 *)(puVar5 + 0x16));
    if (local_88 != (long *)0x0) {
      (**(code **)(*local_88 + 8))();
    }
    local_88 = (long *)0xffffffffffffffff;
  }
  local_98 = "transport";
  local_90 = 9;
  lVar2 = FUN_008ad5b4(*param_3 + 0x20,&local_98);
  if (*(int *)(*(long *)(lVar2 + 8) + -4) != 0) {
    local_70 = (undefined **)*param_3;
    local_a0 = 0;
    plVar3 = *(long **)(param_1 + 0x198);
    *param_3 = 0;
                    /* try { // try from 01132f78 to 01132f7f has its CatchHandler @ 01133114 */
    (**(code **)(*plVar3 + 0x18))(plVar3,&local_70);
    ppuVar1 = local_70;
    if (local_70 != (undefined **)0x0) {
      FUN_0122c6f4(local_70);
      operator_delete(ppuVar1);
    }
    uStack_4c = 0;
    local_a0 = 0xffffffffffffffff;
    local_48 = &local_70;
    uStack_50 = 0;
    local_70 = &PTR_LAB_013f4f50;
    local_60 = &LAB_011361ec;
    uStack_58 = 0;
    lStack_68 = param_1;
                    /* try { // try from 01132fc8 to 01132fcf has its CatchHandler @ 01133100 */
    plVar3 = operator_new(0x50);
    *plVar3 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar3 + 1);
    plVar3[8] = 0;
    *plVar3 = (long)&PTR_LAB_013f4f28;
    plVar3[4] = 0;
    plVar3[3] = 0;
    plVar3[6] = 0;
    plVar3[5] = 0;
    *(undefined8 *)((long)plVar3 + 0x37) = 0;
    if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 0113301c to 0113301f has its CatchHandler @ 011330c4 */
      lVar2 = (*(code *)(*local_48)[2])();
      plVar3[8] = lVar2;
    }
    plVar3[9] = puVar5[2];
    plVar3[1] = (long)"/builds/master/acrobits/ali/src/ali_net_sip_layer_transaction.cpp";
    plVar3[2] = 0x4b300000041;
                    /* try { // try from 01133048 to 01133053 has its CatchHandler @ 011330d4 */
    local_a8 = plVar3;
    FUN_0109ed60(puVar5 + 0x19,&local_a8,32000);
    if (local_a8 != (long *)0x0) {
      (**(code **)(*local_a8 + 8))();
    }
  }
  return;
}

