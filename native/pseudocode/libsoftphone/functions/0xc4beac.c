// rea decompile_all
// name: FUN_00c4beac
// address: 0xc4beac
// body: available
// range: 0xc4beac-0xc4c1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c4beac(undefined8 *param_1)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  long *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  long *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  undefined8 *local_48;
  
  local_58 = (long *)0x0;
  *param_1 = &PTR_FUN_013e02c0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  lVar5 = *(long *)(DAT_014693a0 + 0x7e0);
  plVar2 = *(long **)(lVar5 + 0x50);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00c4bf0c to 00c4bf2f has its CatchHandler @ 00c4c244 */
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar5 + 0x28);
    *(undefined8 *)(lVar5 + 0x50) = 0;
    if (local_58 != (long *)0x0) {
      uVar3 = (**(code **)(*local_58 + 8))(local_58,lVar5 + 0x28);
      *(undefined8 *)(lVar5 + 0x50) = uVar3;
      if (local_58 != (long *)0x0) {
                    /* try { // try from 00c4bf48 to 00c4bf4f has its CatchHandler @ 00c4c1e0 */
        (**(code **)(*local_58 + 0x18))(local_58,&local_80);
        local_58 = (long *)0x0;
      }
    }
  }
  local_88 = (long *)0x0;
  lVar5 = *(long *)(DAT_014693a0 + 0x7e0);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  plVar2 = *(long **)(lVar5 + 0x1a0);
  local_91 = 0;
  uStack_90 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00c4bf80 to 00c4bfa3 has its CatchHandler @ 00c4c238 */
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar5 + 0x178);
    *(undefined8 *)(lVar5 + 0x1a0) = 0;
    if (local_88 != (long *)0x0) {
      uVar3 = (**(code **)(*local_88 + 8))(local_88,lVar5 + 0x178);
      *(undefined8 *)(lVar5 + 0x1a0) = uVar3;
      if (local_88 != (long *)0x0) {
                    /* try { // try from 00c4bfbc to 00c4bfc3 has its CatchHandler @ 00c4c1dc */
        (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
        local_88 = (long *)0x0;
      }
    }
  }
  local_b8 = (long *)0x0;
  lVar5 = *(long *)(DAT_014693a0 + 0x7e0);
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  plVar2 = *(long **)(lVar5 + 800);
  local_c1 = 0;
  uStack_c0 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00c4bff4 to 00c4c017 has its CatchHandler @ 00c4c224 */
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar5 + 0x2f8);
    *(undefined8 *)(lVar5 + 800) = 0;
    if (local_b8 != (long *)0x0) {
      uVar3 = (**(code **)(*local_b8 + 8))(local_b8,lVar5 + 0x2f8);
      *(undefined8 *)(lVar5 + 800) = uVar3;
      if (local_b8 != (long *)0x0) {
                    /* try { // try from 00c4c030 to 00c4c037 has its CatchHandler @ 00c4c1d8 */
        (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
        local_b8 = (long *)0x0;
      }
    }
  }
                    /* try { // try from 00c4c04c to 00c4c053 has its CatchHandler @ 00c4c20c */
  local_48 = param_1;
  FUN_00922960(*(long *)(DAT_014693a0 + 0x7e0) + 0x2e8,&local_48);
  local_e8 = (long *)0x0;
  lVar5 = *(long *)(DAT_014693a0 + 0x7e0);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  plVar2 = *(long **)(lVar5 + 0x200);
  local_f1 = 0;
  uStack_f0 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00c4c080 to 00c4c0a3 has its CatchHandler @ 00c4c210 */
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar5 + 0x1d8);
    *(undefined8 *)(lVar5 + 0x200) = 0;
    if (local_e8 != (long *)0x0) {
      uVar3 = (**(code **)(*local_e8 + 8))(local_e8,lVar5 + 0x1d8);
      *(undefined8 *)(lVar5 + 0x200) = uVar3;
      if (local_e8 != (long *)0x0) {
                    /* try { // try from 00c4c0bc to 00c4c0c3 has its CatchHandler @ 00c4c1d4 */
        (**(code **)(*local_e8 + 0x18))(local_e8,&local_110);
        local_e8 = (long *)0x0;
      }
    }
  }
  lVar4 = *(long *)(DAT_014693a0 + 0x7e0);
  plVar2 = *(long **)(lVar4 + 0x290);
  lVar5 = DAT_014693a0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00c4c0f4 to 00c4c0f7 has its CatchHandler @ 00c4c200 */
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar4 + 0x268);
    lVar5 = DAT_014693a0;
    *(undefined8 *)(lVar4 + 0x290) = 0;
    lVar4 = *(long *)(lVar5 + 0x7e0);
  }
  plVar2 = *(long **)(lVar4 + 0x3b0);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00c4c128 to 00c4c12b has its CatchHandler @ 00c4c1f4 */
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar4 + 0x388);
    lVar5 = DAT_014693a0;
    *(undefined8 *)(lVar4 + 0x3b0) = 0;
    lVar4 = *(long *)(lVar5 + 0x7e0);
  }
  plVar2 = *(long **)(lVar4 + 0x1d0);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00c4c15c to 00c4c15f has its CatchHandler @ 00c4c1e8 */
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar4 + 0x1a8);
    lVar5 = DAT_014693a0;
    *(undefined8 *)(lVar4 + 0x1d0) = 0;
  }
  lVar5 = *(long *)(lVar5 + 0x728);
  iVar1 = *(int *)(lVar5 + 0x30);
  __s1 = &DAT_002bc31a;
  if (*(undefined4 **)(lVar5 + 0x28) != (undefined4 *)0x0) {
    __s1 = *(undefined4 **)(lVar5 + 0x28);
  }
  __s2 = &DAT_002bc31a;
  if (DAT_01469180 != (undefined4 *)0x0) {
    __s2 = DAT_01469180;
  }
  if ((iVar1 == DAT_01469188) &&
     ((iVar1 == 0 || (iVar1 = memcmp(__s1,__s2,(long)iVar1), iVar1 == 0)))) {
                    /* try { // try from 00c4c1b4 to 00c4c1bb has its CatchHandler @ 00c4c1e4 */
    FUN_00bf74dc(lVar5 + 0x58,param_1);
  }
  return;
}

