// rea decompile_all
// name: FUN_00ad65e4
// address: 0xad65e4
// body: available
// range: 0xad65e4-0xad69eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad65e4(long param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined ***pppuVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined7 uStack_168;
  undefined1 local_161;
  undefined7 uStack_160;
  long *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined7 uStack_138;
  undefined1 local_131;
  undefined7 uStack_130;
  long *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined7 uStack_100;
  long *local_f8;
  undefined **local_f0;
  long lStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined3 uStack_cc;
  undefined ***local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  long *local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  local_78 = 0x1b;
  local_80 = "Agents::removeAccount: %{}\n";
  FUN_00652d10(&local_70,&local_80);
  local_60 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_60 = local_70;
  }
  local_58 = local_68;
                    /* try { // try from 00ad6648 to 00ad664f has its CatchHandler @ 00ad6ab8 */
  FUN_00c30fe4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_00adbf08(&local_88,param_1 + 1000,param_2);
  plVar6 = local_88;
  if (local_88 == (long *)0x0) {
    return;
  }
  plVar3 = (long *)local_88[0x1e];
  local_98 = (long *)0x0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_a1 = 0;
  uStack_b0 = 0;
  if (plVar3 != (long *)0x0) {
    plVar1 = local_88 + 0x19;
                    /* try { // try from 00ad6698 to 00ad66bb has its CatchHandler @ 00ad6a90 */
    (**(code **)(*plVar3 + 0x18))(plVar3,plVar1);
    plVar6[0x1e] = 0;
    if (local_98 != (long *)0x0) {
      lVar4 = (**(code **)(*local_98 + 8))(local_98,plVar1);
      plVar6[0x1e] = lVar4;
      if (local_98 != (long *)0x0) {
                    /* try { // try from 00ad66d4 to 00ad66db has its CatchHandler @ 00ad69f8 */
        (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
        local_98 = (long *)0x0;
      }
    }
  }
  plVar6 = local_88;
  pppuVar5 = (undefined ***)local_88[0x12];
  local_d0 = 0;
  uStack_cc = 0;
  local_f0 = &PTR_LAB_013d3058;
  lStack_e8 = param_1;
  local_e0 = &LAB_00adbfd4;
  uStack_d8 = 0;
  local_c8 = &local_f0;
  if (pppuVar5 != &local_f0) {
    plVar3 = local_88 + 0xd;
    if (pppuVar5 != (undefined ***)0x0) {
                    /* try { // try from 00ad6728 to 00ad6753 has its CatchHandler @ 00ad6a3c */
      (*(code *)(*pppuVar5)[3])(pppuVar5,plVar3);
      plVar6[0x12] = 0;
      if (local_c8 == (undefined ***)0x0) goto LAB_00ad6778;
    }
    lVar4 = (*(code *)(*local_c8)[1])(local_c8,plVar3);
    plVar6[0x12] = lVar4;
    pppuVar5 = local_c8;
  }
  if (pppuVar5 != (undefined ***)0x0) {
                    /* try { // try from 00ad676c to 00ad6773 has its CatchHandler @ 00ad6a28 */
    (*(code *)(*pppuVar5)[3])(pppuVar5,&local_f0);
    local_c8 = (undefined ***)0x0;
  }
LAB_00ad6778:
  plVar6 = local_88;
  local_f8 = (long *)0x0;
  plVar3 = (long *)local_88[0x18];
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  local_101 = 0;
  uStack_100 = 0;
  if (plVar3 != (long *)0x0) {
    plVar1 = local_88 + 0x13;
                    /* try { // try from 00ad67a0 to 00ad67c3 has its CatchHandler @ 00ad6a80 */
    (**(code **)(*plVar3 + 0x18))(plVar3,plVar1);
    plVar6[0x18] = 0;
    if (local_f8 != (long *)0x0) {
      lVar4 = (**(code **)(*local_f8 + 8))(local_f8,plVar1);
      plVar6[0x18] = lVar4;
      if (local_f8 != (long *)0x0) {
                    /* try { // try from 00ad67dc to 00ad67e3 has its CatchHandler @ 00ad69f4 */
        (**(code **)(*local_f8 + 0x18))(local_f8,&local_120);
        local_f8 = (long *)0x0;
      }
    }
  }
  plVar6 = local_88;
  local_128 = (long *)0x0;
  plVar3 = (long *)local_88[0x2a];
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  local_131 = 0;
  uStack_130 = 0;
  if (plVar3 != (long *)0x0) {
    plVar1 = local_88 + 0x25;
                    /* try { // try from 00ad6810 to 00ad6833 has its CatchHandler @ 00ad6a70 */
    (**(code **)(*plVar3 + 0x18))(plVar3,plVar1);
    plVar6[0x2a] = 0;
    if (local_128 != (long *)0x0) {
      lVar4 = (**(code **)(*local_128 + 8))(local_128,plVar1);
      plVar6[0x2a] = lVar4;
      if (local_128 != (long *)0x0) {
                    /* try { // try from 00ad684c to 00ad6853 has its CatchHandler @ 00ad69f0 */
        (**(code **)(*local_128 + 0x18))(local_128,&local_150);
        local_128 = (long *)0x0;
      }
    }
  }
                    /* try { // try from 00ad6864 to 00ad6867 has its CatchHandler @ 00ad6a68 */
  lVar4 = (**(code **)(*local_88 + 0x100))();
  if (lVar4 != 0) {
    plVar6 = *(long **)(lVar4 + 0x68);
    uStack_160 = 0;
    local_158 = (long *)0x0;
    uStack_178 = 0;
    local_180 = 0;
    uStack_168 = 0;
    local_161 = 0;
    uStack_170 = 0;
    if (plVar6 != (long *)0x0) {
                    /* try { // try from 00ad6894 to 00ad68b7 has its CatchHandler @ 00ad6a2c */
      (**(code **)(*plVar6 + 0x18))(plVar6,lVar4 + 0x40);
      *(undefined8 *)(lVar4 + 0x68) = 0;
      if (local_158 != (long *)0x0) {
        uVar7 = (**(code **)(*local_158 + 8))(local_158,lVar4 + 0x40);
        *(undefined8 *)(lVar4 + 0x68) = uVar7;
        if (local_158 != (long *)0x0) {
                    /* try { // try from 00ad68d0 to 00ad68d7 has its CatchHandler @ 00ad69ec */
          (**(code **)(*local_158 + 0x18))(local_158,&local_180);
          local_158 = (long *)0x0;
        }
      }
    }
  }
                    /* try { // try from 00ad68e8 to 00ad68eb has its CatchHandler @ 00ad6a64 */
  lVar4 = (**(code **)(*local_88 + 0x108))();
  if ((lVar4 != 0) && (plVar6 = *(long **)(lVar4 + 0x48), plVar6 != (long *)0x0)) {
                    /* try { // try from 00ad6918 to 00ad691b has its CatchHandler @ 00ad69fc */
    (**(code **)(*plVar6 + 0x18))(plVar6,lVar4 + 0x20);
    *(undefined8 *)(lVar4 + 0x48) = 0;
  }
                    /* try { // try from 00ad692c to 00ad692f has its CatchHandler @ 00ad6a60 */
  (**(code **)(*local_88 + 0x88))();
  plVar6 = local_88;
  iVar2 = *(int *)(param_1 + 0x400);
  local_88 = (long *)0x0;
  if (iVar2 == *(int *)(param_1 + 0x404)) {
                    /* try { // try from 00ad694c to 00ad695b has its CatchHandler @ 00ad6a0c */
    FUN_00ae8478(param_1 + 0x3f8,(long)iVar2,0,plVar6,1);
  }
  else {
    *(long **)(*(long *)(param_1 + 0x3f8) + (long)iVar2 * 8) = plVar6;
    *(int *)(param_1 + 0x400) = iVar2 + 1;
  }
  local_78 = 0x22;
  local_80 = "Agents::removeAgent: %{} removed!\n";
                    /* try { // try from 00ad6984 to 00ad6993 has its CatchHandler @ 00ad6a5c */
  FUN_00652d10(&local_70,&local_80,param_2);
  local_60 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_60 = local_70;
  }
  local_58 = local_68;
                    /* try { // try from 00ad69ac to 00ad69b3 has its CatchHandler @ 00ad6a4c */
  FUN_00c30fe4(&local_60);
  FUN_0121c4d4(&local_70);
  if (local_88 != (long *)0x0) {
    (**(code **)(*local_88 + 8))();
  }
  return;
}

