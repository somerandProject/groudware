// rea decompile_all
// name: FUN_00ca83e4
// address: 0xca83e4
// body: available
// range: 0xca83e4-0xca87cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca83e4(int *param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined **local_128;
  int *piStack_120;
  undefined1 *local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined3 uStack_104;
  undefined ***local_100;
  undefined8 *local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined4 local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined4 local_70;
  
  if (*param_1 == 0) {
    *param_1 = 1;
    FUN_0109f05c(param_1 + 0x72);
    puVar2 = operator_new(0x110);
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    *(undefined1 *)((long)puVar2 + 0x1c) = 0;
    puVar2[2] = (undefined1 *)((long)puVar2 + 0x1c);
    *(undefined1 *)((long)puVar2 + 0x4c) = 0;
    *(undefined1 *)((long)puVar2 + 0x2c) = 0;
    puVar2[8] = (undefined1 *)((long)puVar2 + 0x4c);
    puVar2[4] = (undefined1 *)((long)puVar2 + 0x2c);
    *(undefined1 *)((long)puVar2 + 0x5c) = 0;
    puVar2[10] = (undefined1 *)((long)puVar2 + 0x5c);
    *(undefined1 *)((long)puVar2 + 0x8c) = 0;
    puVar7 = puVar2 + 0x10;
    *puVar7 = (undefined1 *)((long)puVar2 + 0x8c);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined4 *)(puVar2 + 3) = 0;
    *(undefined4 *)(puVar2 + 5) = 0;
    *(undefined1 *)((long)puVar2 + 0xbc) = 0;
    puVar9 = puVar2 + 0x16;
    *puVar9 = (undefined1 *)((long)puVar2 + 0xbc);
    puVar2[6] = 0;
    puVar2[7] = 0;
    *(undefined4 *)(puVar2 + 9) = 0;
    *(undefined1 *)((long)puVar2 + 0x7c) = 0;
    *(undefined1 *)((long)puVar2 + 0xcc) = 0;
    puVar8 = puVar2 + 0x18;
    *puVar8 = (undefined1 *)((long)puVar2 + 0xcc);
    *(undefined4 *)(puVar2 + 0xb) = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    *(undefined1 *)((long)puVar2 + 0x9c) = 0;
    puVar2[0xe] = (undefined1 *)((long)puVar2 + 0x7c);
    *(undefined4 *)(puVar2 + 0xf) = 0;
    *(undefined4 *)(puVar2 + 0x11) = 0;
    puVar4 = puVar2 + 0x12;
    *puVar4 = (undefined1 *)((long)puVar2 + 0x9c);
    *(undefined4 *)(puVar2 + 0x13) = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    *(undefined4 *)(puVar2 + 0x17) = 0;
    *(undefined4 *)(puVar2 + 0x19) = 0;
    plVar6 = puVar2 + 0x1c;
    puVar2[0x1d] = 0;
    *plVar6 = 0;
    puVar2[0x1b] = 0;
    puVar2[0x1a] = 0;
    *plVar6 = (long)puVar2 + 0xec;
    puVar2[0x1f] = 0;
    puVar2[0x1e] = 0;
    puVar2[0x21] = 0;
    puVar2[0x20] = 0;
    local_80 = puVar2;
                    /* try { // try from 00ca8524 to 00ca853b has its CatchHandler @ 00ca87f0 */
    uVar3 = FUN_00e51900(param_2);
    FUN_00e3516c(&local_f0,uVar3);
                    /* try { // try from 00ca8540 to 00ca85e7 has its CatchHandler @ 00ca87f4 */
    FUN_0121cbc8(puVar2 + 0xe,&local_f0,0,0x7fffffff);
    FUN_0121cbc8(puVar7,auStack_e0,0,0x7fffffff);
    FUN_0121cbc8(puVar4,auStack_d0,0,0x7fffffff);
    local_78 = local_c0;
    local_70 = local_b8;
    FUN_00931744(puVar2 + 0x14,&local_78);
    FUN_0121cbc8(puVar9,auStack_b0,0,0x7fffffff);
    FUN_0121cbc8(puVar8,auStack_a0,0,0x7fffffff);
    local_78 = local_90;
    local_70 = local_88;
    FUN_00931744(puVar2 + 0x1a,&local_78);
    FUN_008bf8bc(&local_90);
    FUN_0121c4d4(auStack_a0);
    FUN_0121c4d4(auStack_b0);
    FUN_008bf8bc(&local_c0);
    FUN_0121c4d4(auStack_d0);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(&local_f0);
                    /* try { // try from 00ca8624 to 00ca86bf has its CatchHandler @ 00ca8804 */
    FUN_0121cbc8(puVar2,puVar2 + 0xe,0,0x7fffffff);
    FUN_0121cbc8(puVar2 + 2,puVar7,0,0x7fffffff);
    FUN_0121cbc8(puVar2 + 4,puVar4,0,0x7fffffff);
    local_f0 = (char *)puVar2[0x14];
    local_e8 = *(undefined4 *)(puVar2 + 0x15);
    FUN_00931744(puVar2 + 6,&local_f0);
    FUN_0121cbc8(puVar2 + 8,puVar9,0,0x7fffffff);
    FUN_0121cbc8(puVar2 + 10,puVar8,0,0x7fffffff);
    local_f0 = (char *)puVar2[0x1a];
    local_e8 = *(undefined4 *)(puVar2 + 0x1b);
    FUN_00931744(puVar2 + 0xc,&local_f0);
    local_e8 = 0x10;
    local_f0 = "as-feature-event";
                    /* try { // try from 00ca86d4 to 00ca86df has its CatchHandler @ 00ca87ec */
    FUN_0121cc9c(plVar6,&local_f0);
    local_80 = (undefined8 *)0x0;
    local_128 = &PTR_LAB_013e3340;
    local_100 = &local_128;
    local_108 = 0;
    uStack_104 = 0;
    local_118 = &LAB_00ca8818;
    uStack_110 = 0;
                    /* try { // try from 00ca8710 to 00ca871f has its CatchHandler @ 00ca87d4 */
    piStack_120 = param_1;
    local_f8 = puVar2;
    FUN_00e50fb8(&local_f0,param_2,&local_f8,&local_128);
    pcVar1 = local_f0;
    local_f0 = (char *)0x0;
    pcVar5 = *(char **)(param_1 + 0x6e);
    *(char **)(param_1 + 0x6e) = pcVar1;
    if ((pcVar5 != pcVar1) && (pcVar5 != (char *)0x0)) {
      FUN_00e4b13c(pcVar5);
      operator_delete(pcVar5);
      pcVar1 = local_f0;
      if (local_f0 != (char *)0x0) {
        FUN_00e4b13c(local_f0);
        operator_delete(pcVar1);
      }
    }
    local_f0 = (char *)0xffffffffffffffff;
    if (local_100 != (undefined ***)0x0) {
                    /* try { // try from 00ca877c to 00ca8783 has its CatchHandler @ 00ca87d0 */
      (*(code *)(*local_100)[3])(local_100,&local_128);
      local_100 = (undefined ***)0x0;
    }
    puVar2 = local_f8;
    if (local_f8 != (undefined8 *)0x0) {
      FUN_00a250e0(local_f8);
      operator_delete(puVar2);
    }
    local_f8 = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 00ca87a8 to 00ca87af has its CatchHandler @ 00ca8804 */
    FUN_00ca8d90(param_1);
  }
  return;
}

