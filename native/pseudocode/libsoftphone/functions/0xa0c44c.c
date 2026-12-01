// rea decompile_all
// name: FUN_00a0c44c
// address: 0xa0c44c
// body: available
// range: 0xa0c44c-0xa0cacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0c44c(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined7 uStack_2c8;
  undefined1 local_2c1;
  undefined7 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined7 uStack_2a0;
  undefined1 uStack_299;
  undefined7 uStack_298;
  undefined8 uStack_291;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined7 uStack_270;
  undefined1 uStack_269;
  undefined7 uStack_268;
  undefined8 uStack_261;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined7 uStack_240;
  undefined1 uStack_239;
  undefined7 uStack_238;
  undefined8 uStack_231;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined7 uStack_210;
  undefined1 uStack_209;
  undefined7 uStack_208;
  undefined8 uStack_201;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined7 uStack_1e0;
  undefined1 local_1d9;
  undefined7 uStack_1d8;
  undefined8 uStack_1d1;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined7 uStack_1b0;
  undefined1 local_1a9;
  undefined7 uStack_1a8;
  undefined8 uStack_1a1;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined7 uStack_180;
  undefined1 local_179;
  undefined7 uStack_178;
  undefined8 uStack_171;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined7 uStack_150;
  undefined1 local_149;
  undefined7 uStack_148;
  undefined8 uStack_141;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined7 uStack_120;
  undefined1 local_119;
  undefined7 uStack_118;
  undefined8 uStack_111;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined7 uStack_f0;
  undefined1 local_e9;
  undefined7 uStack_e8;
  undefined8 uStack_e1;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined7 uStack_c0;
  undefined1 local_b9;
  undefined7 uStack_b8;
  undefined8 uStack_b1;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined7 uStack_90;
  undefined1 local_89;
  undefined7 uStack_88;
  undefined8 uStack_81;
  undefined8 local_78;
  
  *param_1 = &PTR_FUN_013d1e58;
  param_1[0x6b] = &PTR_LAB_013d2070;
  param_1[0x9d] = &PTR_LAB_013d2090;
  param_1[0xb8] = &PTR_LAB_013d2100;
  param_1[0xad] = &PTR_LAB_013d20c0;
  param_1[0xdf] = &PTR_LAB_013d2190;
  param_1[0xcb] = &PTR_LAB_013d2158;
  param_1[0x103] = &PTR_LAB_013d21d8;
  param_1[0x125] = &PTR_LAB_013d21f8;
  param_1[0x12f] = &PTR_LAB_013d2218;
  param_1[0x133] = &PTR_LAB_013d2238;
  param_1[0x147] = &PTR_LAB_013d2268;
  param_1[0x150] = &PTR_LAB_013d2290;
                    /* try { // try from 00a0c518 to 00a0c543 has its CatchHandler @ 00a0caf4 */
  local_2e0 = param_1;
  FUN_007eed4c(param_1 + 0x5d,&local_2e0);
  local_2e0 = param_1;
  FUN_00a1ee74(param_1 + 0x5b,&local_2e0);
  local_2e0 = param_1;
  FUN_00a1ef88(param_1 + 0x5f,&local_2e0);
  uStack_2c0 = 0;
  uStack_1d1 = 0;
  uStack_1d8 = 0;
  uStack_250 = 0;
  local_258 = 0;
  uStack_240 = 0;
  local_248 = 0;
  uStack_231 = 0;
  uStack_239 = 0;
  uStack_238 = 0;
  uStack_220 = 0;
  local_228 = 0;
  uStack_210 = 0;
  local_218 = 0;
  uStack_201 = 0;
  uStack_209 = 0;
  uStack_208 = 0;
  uStack_1e0 = 0;
  local_1d9 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  local_1f8 = 0;
  uStack_1a1 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  local_1a9 = 0;
  uStack_1b8 = 0;
  uStack_171 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  local_179 = 0;
  uStack_188 = 0;
  uStack_1c0 = 0;
  local_1c8 = 0;
  uStack_141 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  local_149 = 0;
  uStack_158 = 0;
  uStack_190 = 0;
  local_198 = 0;
  uStack_111 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  local_119 = 0;
  uStack_128 = 0;
  uStack_160 = 0;
  local_168 = 0;
  uStack_e1 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  local_e9 = 0;
  uStack_f8 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_b1 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b9 = 0;
  uStack_c8 = 0;
  local_78 = 0;
  uStack_2d8 = 0;
  local_2e0 = (undefined8 *)0x0;
  uStack_2c8 = 0;
  local_2c1 = 0;
  uStack_2d0 = 0;
  uStack_2b0 = 0;
  local_2b8 = 0;
  uStack_2a0 = 0;
  local_2a8 = 0;
  uStack_291 = 0;
  uStack_299 = 0;
  uStack_298 = 0;
  uStack_280 = 0;
  local_288 = 0;
  uStack_270 = 0;
  local_278 = 0;
  uStack_261 = 0;
  uStack_269 = 0;
  uStack_268 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_81 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_89 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
                    /* try { // try from 00a0c644 to 00a0c64b has its CatchHandler @ 00a0cadc */
  FUN_00a0cc04(param_1 + 0xd,&local_2e0);
  FUN_00a0d03c(&local_2e0);
                    /* try { // try from 00a0c654 to 00a0c66b has its CatchHandler @ 00a0caf4 */
  FUN_00aba8c4(param_1 + 0xad);
  FUN_00abfff8(param_1 + 0xcb);
  FUN_0130ace0(param_1);
  plVar2 = (long *)param_1[0x181];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00a0c690 to 00a0c697 has its CatchHandler @ 00a0cad4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_00a0c0b0(param_1 + 0x17d);
  FUN_00a229fc(param_1[0x17c]);
  param_1[0x17c] = 0xffffffffffffffff;
  if (*(char *)((long)param_1 + 0xbc7) == '\0') {
    *(undefined1 *)((long)param_1 + 0xbc7) = 1;
  }
  FUN_00a1ec24(param_1 + 0x172);
  pvVar3 = (void *)param_1[0x171];
  if (pvVar3 != (void *)0x0) {
    FUN_00e4b13c(pvVar3);
    operator_delete(pvVar3);
  }
  param_1[0x171] = 0xffffffffffffffff;
  if ((long *)param_1[0x170] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x170] + 8))();
  }
  param_1[0x170] = 0xffffffffffffffff;
  if ((long *)param_1[0x16f] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x16f] + 8))();
  }
  iVar1 = *(int *)((long)param_1 + 0xb3c);
  param_1[0x16f] = 0xffffffffffffffff;
  if (iVar1 != 0) {
    iVar4 = iVar1;
    while( true ) {
      iVar4 = iVar4 + -1;
      *(int *)((long)param_1 + 0xb3c) = (int)((long)iVar1 + -1);
      plVar2 = (long *)(param_1 + 0x168)[(long)iVar1 + -1];
      if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00a0c780 to 00a0c787 has its CatchHandler @ 00a0cc00 */
        (**(code **)(*plVar2 + 0x10))(plVar2);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 8))(plVar2);
        }
      }
      if (iVar4 == 0) break;
      iVar1 = *(int *)((long)param_1 + 0xb3c);
    }
  }
  param_1[0x16c] = 0;
  iVar1 = *(int *)(param_1 + 0x161);
  puVar5 = (undefined8 *)((long)param_1 + 0xb13U & 0xfffffffffffffff8);
  param_1[0x169] = 0;
  param_1[0x168] = 0;
  param_1[0x16b] = 0;
  param_1[0x16a] = 0;
  *(undefined4 *)((long)param_1 + 0xb3c) = 0x7fffffff;
  if (iVar1 != 0) {
    iVar4 = iVar1;
    while( true ) {
      iVar4 = iVar4 + -1;
      *(int *)(param_1 + 0x161) = (int)((long)iVar1 + -1);
      plVar2 = (long *)puVar5[(long)iVar1 + -1];
      if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00a0c82c to 00a0c833 has its CatchHandler @ 00a0cbfc */
        (**(code **)(*plVar2 + 0x10))(plVar2);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 8))(plVar2);
        }
      }
      if (iVar4 == 0) break;
      iVar1 = *(int *)(param_1 + 0x161);
    }
  }
  puVar5[4] = 0;
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  plVar2 = (long *)param_1[0x160];
  *(undefined4 *)(param_1 + 0x161) = 0x7fffffff;
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00a0c8b8 to 00a0c8bf has its CatchHandler @ 00a0cad0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = (long *)param_1[0x15f];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00a0c908 to 00a0c90f has its CatchHandler @ 00a0cacc */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pvVar3 = (void *)param_1[0x15e];
  if (pvVar3 != (void *)0x0) {
    FUN_00cbbd50(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)param_1[0x15d];
  param_1[0x15e] = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_00a227e4(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)param_1[0x15c];
  param_1[0x15d] = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_00e80df4(pvVar3);
    operator_delete(pvVar3);
  }
  param_1[0x15c] = 0xffffffffffffffff;
  FUN_00a0c3a4(param_1 + 0x15b);
  param_1[0x150] = &PTR_FUN_013d2330;
  FUN_0121c4d4(param_1 + 0x159);
  FUN_0121c4d4(param_1 + 0x157);
  FUN_0121c4d4(param_1 + 0x155);
  FUN_0121c4d4(param_1 + 0x153);
  if ((long *)param_1[0x152] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x152] + 8))();
  }
  param_1[0x152] = 0xffffffffffffffff;
  FUN_00ac4d00(param_1 + 0x147);
  FUN_00aa0c00(param_1 + 0x133);
  FUN_00abb104(param_1 + 0x12f);
  FUN_00aaec2c(param_1 + 0x125);
  FUN_00abcd74(param_1 + 0x103);
  FUN_00ad29b8(param_1 + 0xdf);
  FUN_00abff20(param_1 + 0xcb);
  FUN_00ab3c2c(param_1 + 0xb8);
  pvVar3 = (void *)param_1[0xb7];
  param_1[0xad] = &PTR_LAB_013d22b0;
  if (pvVar3 != (void *)0x0) {
    FUN_00ce9d20(pvVar3);
    operator_delete(pvVar3);
  }
  plVar2 = (long *)param_1[0xb6];
  param_1[0xb7] = 0xffffffffffffffff;
  param_1[0xad] = &PTR_LAB_013d22f0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a0ca70 to 00a0ca73 has its CatchHandler @ 00a0cad8 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0xb1);
    param_1[0xb6] = 0;
  }
  if ((long *)param_1[0xae] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xae] + 8))();
  }
  param_1[0xae] = 0xffffffffffffffff;
  FUN_00a961fc(param_1 + 0x9d);
  FUN_00ace07c(param_1 + 0x6b);
  FUN_00a2eda8(param_1);
  return;
}

