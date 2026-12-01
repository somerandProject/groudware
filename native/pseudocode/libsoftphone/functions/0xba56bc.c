// rea decompile_all
// name: FUN_00ba56bc
// address: 0xba56bc
// body: available
// range: 0xba56bc-0xba602f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba56bc(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  undefined8 local_48;
  
  *param_1 = &PTR_FUN_013dc028;
  if (param_1[0xf3] != 0) {
    local_70 = param_1;
                    /* try { // try from 00ba56f4 to 00ba5713 has its CatchHandler @ 00ba6070 */
    FUN_007eed4c(param_1[0xf3] + 0x38,&local_70);
  }
  if (param_1[0xf4] != 0) {
    local_70 = param_1;
    FUN_009096f8(param_1[0xf4] + 0x48,&local_70);
  }
  plVar2 = (long *)param_1[10];
  uStack_50 = 0;
  local_48 = 0;
  uStack_68 = 0;
  local_70 = (undefined8 *)0x0;
  uStack_58 = 0;
  local_51 = 0;
  uStack_60 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ba5738 to 00ba573f has its CatchHandler @ 00ba604c */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 5);
    param_1[10] = 0;
  }
                    /* try { // try from 00ba5744 to 00ba5747 has its CatchHandler @ 00ba6070 */
  FUN_00b9f6dc();
  plVar2 = (long *)param_1[0x6a];
  param_1[0x6a] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[0x11c];
  param_1[0x11c] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[0xe6];
  param_1[0xe6] = 0;
  param_1[0xe5] = 0;
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00ba57a8 to 00ba57af has its CatchHandler @ 00ba603c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
                    /* try { // try from 00ba57d8 to 00ba57df has its CatchHandler @ 00ba605c */
  FUN_0109ef70(param_1 + 0x136);
  plVar2 = (long *)param_1[0x137];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00ba5804 to 00ba580b has its CatchHandler @ 00ba6038 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_007ccbcc(param_1 + 0x133);
  FUN_007eebe4(param_1 + 0x131);
  FUN_0065a1a8(param_1 + 300);
  FUN_0065a1a8(param_1 + 0x12a);
  FUN_00bb89a8(param_1 + 0x128);
  pvVar6 = (void *)param_1[0x127];
  if (pvVar6 != (void *)0x0) {
    FUN_00bbe8d0(pvVar6);
    operator_delete(pvVar6);
  }
  param_1[0x127] = 0xffffffffffffffff;
  if ((long *)param_1[0x126] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x126] + 8))();
  }
  param_1[0x126] = 0xffffffffffffffff;
  if ((long *)param_1[0x125] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x125] + 8))();
  }
  param_1[0x125] = 0xffffffffffffffff;
  FUN_0122c6f4(param_1 + 0x11f);
  if ((long *)param_1[0x11c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x11c] + 8))();
  }
  param_1[0x11c] = 0xffffffffffffffff;
  if ((long *)param_1[0x11b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x11b] + 8))();
  }
  param_1[0x11b] = 0xffffffffffffffff;
  if ((long *)param_1[0x11a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x11a] + 8))();
  }
  pvVar6 = (void *)param_1[0x119];
  param_1[0x11a] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_00bbab54(pvVar6);
    operator_delete(pvVar6);
  }
  param_1[0x119] = 0xffffffffffffffff;
  if ((long *)param_1[0x118] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x118] + 8))();
  }
  param_1[0x118] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x114);
  FUN_0121c4d4(param_1 + 0x112);
  FUN_0121c4d4(param_1 + 0x110);
  FUN_0121c4d4(param_1 + 0x10e);
  FUN_0121c4d4(param_1 + 0x10c);
  FUN_0121c4d4(param_1 + 0x10a);
  FUN_0121c4d4(param_1 + 0x108);
  if ((long *)param_1[0x107] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x107] + 8))();
  }
  param_1[0x107] = 0xffffffffffffffff;
  if ((long *)param_1[0x106] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x106] + 8))();
  }
  param_1[0x106] = 0xffffffffffffffff;
  if ((long *)param_1[0x105] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x105] + 8))();
  }
  param_1[0x105] = 0xffffffffffffffff;
  if ((long *)param_1[0x104] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x104] + 8))();
  }
  plVar2 = (long *)param_1[0x103];
  param_1[0x104] = 0xffffffffffffffff;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ba59f0 to 00ba59f3 has its CatchHandler @ 00ba6048 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0xfe);
    param_1[0x103] = 0;
  }
  if ((long *)param_1[0xfd] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xfd] + 8))();
  }
  param_1[0xfd] = 0xffffffffffffffff;
  if ((long *)param_1[0xfc] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xfc] + 8))();
  }
  param_1[0xfc] = 0xffffffffffffffff;
  FUN_00ba1e3c(param_1 + 0xf5);
  if ((long *)param_1[0xf4] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xf4] + 8))();
  }
  param_1[0xf4] = 0xffffffffffffffff;
  if ((long *)param_1[0xf3] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xf3] + 8))();
  }
  param_1[0xf3] = 0xffffffffffffffff;
  if ((long *)param_1[0xf2] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xf2] + 8))();
  }
  param_1[0xf2] = 0xffffffffffffffff;
  if ((long *)param_1[0xf1] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xf1] + 8))();
  }
  plVar2 = (long *)param_1[0xf0];
  param_1[0xf1] = 0xffffffffffffffff;
  if (plVar2 != (long *)0x0) {
    if ((long *)plVar2[1] != (long *)0x0) {
      (**(code **)(*(long *)plVar2[1] + 8))();
    }
    plVar2[1] = -1;
    if ((long *)*plVar2 != (long *)0x0) {
      (**(code **)(*(long *)*plVar2 + 8))();
    }
    operator_delete(plVar2);
  }
  pvVar6 = (void *)param_1[0xef];
  param_1[0xf0] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_00b51ef0(pvVar6);
    operator_delete(pvVar6);
  }
  pvVar6 = (void *)param_1[0xee];
  param_1[0xef] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_009c7c54((long)pvVar6 + 8);
    operator_delete(pvVar6);
  }
  param_1[0xee] = 0xffffffffffffffff;
  if ((long *)param_1[0xed] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xed] + 8))();
  }
  plVar2 = (long *)param_1[0xec];
  param_1[0xed] = 0xffffffffffffffff;
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00ba5b5c to 00ba5b63 has its CatchHandler @ 00ba6034 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if ((long *)param_1[0xea] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xea] + 8))();
  }
  param_1[0xea] = 0xffffffffffffffff;
  if ((long *)param_1[0xe9] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe9] + 8))();
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  param_1[0xe9] = 0xffffffffffffffff;
  while (iVar1 != 0) {
    lVar3 = param_1[0xe7];
    lVar4 = (long)iVar1 + -1;
    lVar5 = lVar3 + lVar4 * 0x18;
    pvVar6 = *(void **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (pvVar6 != (void *)0x0) {
      FUN_0122c6f4(pvVar6);
      operator_delete(pvVar6);
      lVar3 = param_1[0xe7];
      lVar4 = (long)*(int *)(param_1 + 0xe8) + -1;
    }
    *(int *)(param_1 + 0xe8) = (int)lVar4;
    FUN_0121c4d4(lVar3 + lVar4 * 0x18);
    iVar1 = *(int *)(param_1 + 0xe8);
  }
  FUN_00bb8a64(param_1 + 0xe7);
  plVar2 = (long *)param_1[0xe6];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00ba5c4c to 00ba5c53 has its CatchHandler @ 00ba6030 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pvVar6 = (void *)param_1[0xe4];
  if (pvVar6 != (void *)0x0) {
    FUN_00bbfce8(pvVar6);
    operator_delete(pvVar6);
  }
  param_1[0xe4] = 0xffffffffffffffff;
  if ((long *)param_1[0xe3] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe3] + 8))();
  }
  param_1[0xe3] = 0xffffffffffffffff;
  if ((long *)param_1[0xe2] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe2] + 8))();
  }
  param_1[0xe2] = 0xffffffffffffffff;
  if ((long *)param_1[0xe1] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe1] + 8))();
  }
  param_1[0xe1] = 0xffffffffffffffff;
  if ((long *)param_1[0xe0] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe0] + 8))();
  }
  pvVar6 = (void *)param_1[0xdf];
  param_1[0xe0] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_00af7770(pvVar6);
    operator_delete(pvVar6);
  }
  param_1[0xdf] = 0xffffffffffffffff;
  if ((long *)param_1[0xde] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xde] + 8))();
  }
  param_1[0xde] = 0xffffffffffffffff;
  if ((long *)param_1[0xdd] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xdd] + 8))();
  }
  param_1[0xdd] = 0xffffffffffffffff;
  if ((long *)param_1[0xdc] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xdc] + 8))();
  }
  param_1[0xdc] = 0xffffffffffffffff;
  if ((long *)param_1[0xdb] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xdb] + 8))();
  }
  param_1[0xdb] = 0xffffffffffffffff;
  if ((long *)param_1[0xda] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xda] + 8))();
  }
  param_1[0xda] = 0xffffffffffffffff;
  if ((long *)param_1[0xd9] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd9] + 8))();
  }
  param_1[0xd9] = 0xffffffffffffffff;
  if ((long *)param_1[0xd8] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd8] + 8))();
  }
  pvVar6 = (void *)param_1[0xd7];
  param_1[0xd8] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_00e85b38(pvVar6);
    operator_delete(pvVar6);
  }
  param_1[0xd7] = 0xffffffffffffffff;
  if ((long *)param_1[0xd6] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd6] + 8))();
  }
  param_1[0xd6] = 0xffffffffffffffff;
  FUN_009919d4(param_1 + 0xbd);
  FUN_009062e4(param_1 + 0x6b);
  if ((long *)param_1[0x6a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x6a] + 8))();
  }
  param_1[0x6a] = 0xffffffffffffffff;
  param_1[0x54] = &PTR_FUN_013db390;
  FUN_006c5e58(param_1 + 0x68);
  FUN_0121c4d4(param_1 + 0x66);
  param_1[0x5a] = &PTR_FUN_013d9a10;
  FUN_0122c6f4(param_1 + 0x5f);
  FUN_006c5e58(param_1 + 0x5d);
  FUN_0121c4d4(param_1 + 0x5b);
  param_1[0x54] = &PTR_LAB_013af890;
  FUN_006a1a48(param_1 + 0x58);
  FUN_006a1a48(param_1 + 0x55);
  param_1[0x3e] = &PTR_FUN_013db390;
  FUN_006c5e58(param_1 + 0x52);
  FUN_0121c4d4(param_1 + 0x50);
  param_1[0x44] = &PTR_FUN_013d9a10;
  FUN_0122c6f4(param_1 + 0x49);
  FUN_006c5e58(param_1 + 0x47);
  FUN_0121c4d4(param_1 + 0x45);
  param_1[0x3e] = &PTR_LAB_013af890;
  FUN_006a1a48(param_1 + 0x42);
  FUN_006a1a48(param_1 + 0x3f);
  param_1[0x28] = &PTR_FUN_013db390;
  FUN_006c5e58(param_1 + 0x3c);
  FUN_0121c4d4(param_1 + 0x3a);
  param_1[0x2e] = &PTR_FUN_013d9a10;
  FUN_0122c6f4(param_1 + 0x33);
  FUN_006c5e58(param_1 + 0x31);
  FUN_0121c4d4(param_1 + 0x2f);
  param_1[0x28] = &PTR_LAB_013af890;
  FUN_006a1a48(param_1 + 0x2c);
  FUN_006a1a48(param_1 + 0x29);
  if ((long *)param_1[0x27] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x27] + 8))();
  }
  param_1[0x27] = 0xffffffffffffffff;
  if ((long *)param_1[0x26] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x26] + 8))();
  }
  param_1[0x26] = 0xffffffffffffffff;
  if ((long *)param_1[0x25] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x25] + 8))();
  }
  pvVar6 = (void *)param_1[0x24];
  param_1[0x25] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_010a5530(pvVar6);
    operator_delete(pvVar6);
  }
  pvVar6 = (void *)param_1[0x23];
  param_1[0x24] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_010a9858(pvVar6);
    operator_delete(pvVar6);
  }
  param_1[0x23] = 0xffffffffffffffff;
  FUN_00bbdf38(param_1 + 0x14);
  FUN_0130abc4(param_1 + 0x13);
  plVar2 = (long *)param_1[0x12];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ba5fe4 to 00ba5fe7 has its CatchHandler @ 00ba6044 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0xd);
    param_1[0x12] = 0;
  }
  FUN_009a3a34(param_1 + 0xb);
  plVar2 = (long *)param_1[10];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ba6004 to 00ba600b has its CatchHandler @ 00ba6040 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 5);
    param_1[10] = 0;
  }
  DAT_014693a0 = 0;
  return;
}

