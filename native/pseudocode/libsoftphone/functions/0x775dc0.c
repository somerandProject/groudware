// rea decompile_all
// name: FUN_00775dc0
// address: 0x775dc0
// body: available
// range: 0x775dc0-0x775fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00775dc0(undefined8 param_1,long *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long *plVar5;
  undefined4 uStack_188;
  undefined3 uStack_184;
  undefined1 local_181;
  undefined4 local_180;
  undefined3 uStack_17c;
  undefined1 local_179;
  undefined4 local_178;
  undefined7 local_174;
  undefined1 uStack_16d;
  undefined7 uStack_16c;
  undefined1 local_165;
  undefined7 local_164;
  undefined1 uStack_15d;
  undefined7 uStack_15c;
  undefined1 local_155;
  long *local_150;
  long *local_148;
  undefined8 local_140;
  undefined7 uStack_138;
  undefined1 local_131;
  undefined7 uStack_130;
  undefined1 local_129;
  undefined4 local_128;
  undefined3 uStack_124;
  undefined1 local_121;
  undefined7 local_120;
  undefined1 uStack_119;
  undefined7 uStack_118;
  undefined1 local_111;
  undefined7 local_110;
  undefined1 uStack_109;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined7 local_100;
  undefined1 uStack_f9;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined7 uStack_d8;
  undefined1 local_d1;
  undefined7 uStack_d0;
  undefined1 local_c9;
  undefined4 local_c8;
  undefined7 uStack_c4;
  undefined1 local_bd;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  
  lVar3 = FUN_00c52b58();
  plVar5 = *(long **)(lVar3 + 0x30);
  pcVar4 = *(char **)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 != '\0')) {
    local_140 = 0;
    uStack_138 = 0;
    local_129 = 1;
    local_121 = 1;
    local_111 = 1;
    local_101 = 1;
    local_f1 = 1;
    local_c9 = 1;
    local_bd = 1;
    local_78 = (long)&uStack_70 + 4;
    local_131 = 0;
    uStack_130 = 0;
    local_68 = (long)&uStack_60 + 4;
    local_128 = 0;
    uStack_124 = 0;
    local_120 = 0;
    uStack_119 = 0;
    uStack_118 = 0;
    local_110 = 0;
    uStack_109 = 0;
    uStack_108 = 0;
    local_100 = 0;
    uStack_f9 = 0;
    uStack_f8 = 0;
    uStack_d0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    local_d1 = 0;
    uStack_e0 = 0;
    local_c8 = 0;
    uStack_c4 = 0x10001000000;
    uStack_b0 = 0;
    local_b8 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_90 = 0;
    local_98 = 0;
    uStack_80 = 0;
    local_88 = 0;
    uStack_70 = 0;
    uStack_60 = 0;
  }
  else {
    FUN_006aff28(&local_140,param_2);
  }
  pcVar4 = *(char **)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 != '\0')) {
    uStack_184 = 0;
    uStack_188 = 0;
    local_181 = 1;
    local_180 = 0;
    uStack_17c = 0;
    local_179 = 1;
    local_178 = 1;
    local_174 = 0;
    uStack_16d = 0;
    uStack_16c = 0;
    local_165 = 1;
    local_164 = 0;
    uStack_15d = 0;
    uStack_15c = 0;
    local_155 = 1;
    local_150 = (long *)0x0;
    local_148 = (long *)0x0;
  }
  else {
                    /* try { // try from 00775f08 to 00775f13 has its CatchHandler @ 00775fe8 */
    FUN_006aecec(&uStack_188,param_3);
  }
                    /* try { // try from 00775f1c to 00775f2f has its CatchHandler @ 00776008 */
  (**(code **)(*plVar5 + 0x20))(auStack_58,plVar5,&local_140,&uStack_188);
                    /* try { // try from 00775f30 to 00775f3f has its CatchHandler @ 00775ff8 */
  FUN_006ae030(param_1,auStack_58);
  FUN_00777e34(auStack_50);
  plVar5 = local_148;
  if (local_148 != (long *)0x0) {
    if ((int)local_148[0x14] - 1U < 2) {
                    /* try { // try from 00775f60 to 00775f67 has its CatchHandler @ 00775ff4 */
      FUN_0096ea60(local_148);
    }
    iVar1 = *(int *)((long)plVar5 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar5 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  plVar5 = local_150;
  if (local_150 != (long *)0x0) {
    if ((int)local_150[0x14] - 1U < 2) {
                    /* try { // try from 00775fa0 to 00775fa7 has its CatchHandler @ 00775ff0 */
      FUN_0096ea60(local_150);
    }
    iVar1 = *(int *)((long)plVar5 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar5 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  FUN_006b0e70(&local_140);
  return;
}

