// rea decompile_all
// name: FUN_00caae94
// address: 0xcaae94
// body: available
// range: 0xcaae94-0xcab4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cab0b0) */
/* WARNING: Removing unreachable block (ram,0x00cab0c8) */

void FUN_00caae94(undefined8 *param_1,long *param_2,char *param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  long lVar10;
  undefined **local_130;
  undefined8 *puStack_128;
  undefined8 *local_120;
  undefined7 uStack_118;
  undefined1 local_111;
  undefined7 uStack_110;
  long *local_108;
  long *local_100;
  long *local_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  long *local_c8;
  char *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  long *local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  long *local_90;
  long lStack_88;
  long *local_80;
  undefined8 uStack_78;
  long *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  local_c8 = operator_new(0xa8);
  local_c8[5] = 0;
  *local_c8 = (long)local_c8 + 0xc;
  local_c8[1] = 0;
  plVar5 = local_c8 + 2;
  *plVar5 = (long)local_c8 + 0x1c;
  local_c8[0x14] = 0;
  local_c8[3] = 0;
  local_c8[4] = (long)local_c8 + 0x2c;
  local_c8[9] = 0;
  local_c8[8] = 0;
  local_c8[0xb] = 0;
  local_c8[10] = 0;
  local_c8[10] = (long)local_c8 + 0x5c;
  local_c8[0xc] = (long)local_c8 + 0x6c;
  local_c8[0xd] = 0;
  local_c8[7] = 0;
  local_c8[6] = 0;
  local_c8[0xe] = (long)local_c8 + 0x7c;
  local_c8[0xf] = 0;
  local_c8[0x11] = 0;
  local_c8[0x10] = 0;
  local_c8[0x13] = 0;
  local_c8[0x12] = 0;
  local_f8 = (long *)&DAT_002ae00e;
  uStack_f0._0_4_ = 3;
                    /* try { // try from 00caaf30 to 00caaf37 has its CatchHandler @ 00cab618 */
  FUN_0121cc9c(local_c8,&local_f8);
  lVar10 = *param_2;
  local_f8 = (long *)0x0;
  uStack_b8 = 0x44;
  local_c0 = "/com.broadsoft.xsi-actions/v2.0/user/%{}/services/BroadWorksAnywhere";
  uStack_78 = CONCAT44(uStack_b4,0x44);
  uStack_f0 = (undefined8 *)((ulong)uStack_f0._4_4_ << 0x20);
  local_70 = (long *)0x0;
  uStack_68 = 0;
  local_80 = (long *)0x2ae90b;
                    /* try { // try from 00caaf68 to 00caafd3 has its CatchHandler @ 00cab620 */
  FUN_0117da1c(&local_f8,&local_70,&local_c0,&local_80);
  lStack_88 = (long)uStack_f0;
  local_90 = local_f8;
  FUN_0117db64(plVar5,&local_90);
  puVar6 = *(undefined4 **)(lVar10 + 0x28);
  local_98 = *(undefined4 *)(lVar10 + 0x30);
  uStack_a8 = CONCAT44(uStack_64,uStack_68);
  local_a0 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    local_a0 = puVar6;
  }
  local_b0 = local_70;
  FUN_0117d7a0(plVar5,&local_a0,&local_b0);
  FUN_0117dc58(plVar5,&local_c0);
  uStack_68 = 0x12;
  local_70 = (long *)0x29a023;
                    /* try { // try from 00caafe8 to 00caafef has its CatchHandler @ 00cab614 */
  local_80 = (long *)FUN_0121b4a8(&local_70);
                    /* try { // try from 00caaff4 to 00caafff has its CatchHandler @ 00cab5e0 */
  FUN_0122c578(&local_f8,&local_80);
  if (*(int *)((long)local_80 + -4) != 0) {
    plVar5 = local_80 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,plVar5);
    if (iVar1 == 1) {
      operator_delete__(plVar5);
    }
  }
  uStack_68 = 0x1f;
  local_70 = (long *)0x29a036;
                    /* try { // try from 00cab040 to 00cab047 has its CatchHandler @ 00cab5c0 */
  uVar2 = FUN_0121b4a8(&local_70);
  local_70 = (long *)0x2936de;
  uStack_68 = 5;
                    /* try { // try from 00cab068 to 00cab06f has its CatchHandler @ 00cab5ac */
  lVar10 = FUN_008ad5b4(auStack_d8,&local_70);
  lVar7 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar2;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar9 = (void *)(lVar7 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar1 == 1) {
      operator_delete__(pvVar9);
    }
  }
  uStack_68 = 0x24;
  local_70 = (long *)0x28253c;
                    /* try { // try from 00cab0e8 to 00cab0ef has its CatchHandler @ 00cab5a8 */
  local_80 = (long *)FUN_0121b4a8(&local_70);
  local_70 = (long *)0x281eb9;
  if (*param_3 != '\0') {
    local_70 = (long *)&DAT_00299a80;
  }
  uStack_68 = 4;
  if (*param_3 == '\0') {
    uStack_68 = 5;
  }
                    /* try { // try from 00cab120 to 00cab127 has its CatchHandler @ 00cab574 */
  local_90 = (long *)FUN_0121b4a8(&local_70);
                    /* try { // try from 00cab134 to 00cab143 has its CatchHandler @ 00cab540 */
  FUN_0122b29c(auStack_e8,&local_80,&local_90);
  if (*(int *)((long)local_90 + -4) != 0) {
    plVar5 = local_90 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,plVar5);
    if (iVar1 == 1) {
      operator_delete__(plVar5);
    }
  }
  if (*(int *)((long)local_80 + -4) != 0) {
    plVar5 = local_80 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,plVar5);
    if (iVar1 == 1) {
      operator_delete__(plVar5);
    }
  }
  uStack_68 = 0x24;
  local_70 = (long *)0x26d75b;
                    /* try { // try from 00cab1b0 to 00cab1b7 has its CatchHandler @ 00cab53c */
  local_80 = (long *)FUN_0121b4a8(&local_70);
  local_70 = (long *)0x281eb9;
  if (param_3[1] != '\0') {
    local_70 = (long *)&DAT_00299a80;
  }
  uStack_68 = 4;
  if (param_3[1] == '\0') {
    uStack_68 = 5;
  }
                    /* try { // try from 00cab1d8 to 00cab1df has its CatchHandler @ 00cab538 */
  local_90 = (long *)FUN_0121b4a8(&local_70);
                    /* try { // try from 00cab1e4 to 00cab1f3 has its CatchHandler @ 00cab534 */
  FUN_0122b29c(auStack_e8,&local_80,&local_90);
  if (*(int *)((long)local_90 + -4) != 0) {
    plVar5 = local_90 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,plVar5);
    if (iVar1 == 1) {
      operator_delete__(plVar5);
    }
  }
  if (*(int *)((long)local_80 + -4) != 0) {
    plVar5 = local_80 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,plVar5);
    if (iVar1 == 1) {
      operator_delete__(plVar5);
    }
  }
                    /* try { // try from 00cab24c to 00cab25f has its CatchHandler @ 00cab530 */
  FUN_0122cb4c(&local_80,&local_f8,2,0);
  local_70 = (long *)&DAT_002bc31a;
  if (local_80 != (long *)0x0) {
    local_70 = local_80;
  }
  uStack_68 = (undefined4)uStack_78;
                    /* try { // try from 00cab280 to 00cab287 has its CatchHandler @ 00cab520 */
  FUN_0070e558(local_c8 + 8,&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0122c6f4(&local_f8);
                    /* try { // try from 00cab29c to 00cab2ab has its CatchHandler @ 00cab61c */
  puVar3 = (undefined8 *)FUN_00cb779c(*param_2);
  puVar4 = operator_new(0x60);
  *puVar4 = &PTR_LAB_013e34f0;
  puVar4[1] = 0x100000001;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  *(undefined8 *)((long)puVar4 + 0x57) = 0;
  *(undefined8 *)((long)puVar4 + 0x4f) = 0;
  puVar4[9] = *puVar3;
  lVar10 = puVar3[1];
  puVar4[10] = lVar10;
  if (lVar10 == 0) {
    local_f8 = puVar4 + 2;
    plVar5 = *(long **)(param_4 + 0x28);
    uStack_f0 = puVar4;
    if (plVar5 == (long *)0x0) goto LAB_00cab370;
  }
  else {
    FUN_013a0a00(1,lVar10 + 8);
    local_f8 = puVar4 + 2;
    plVar5 = *(long **)(param_4 + 0x28);
    plVar8 = (long *)puVar4[8];
    uStack_f0 = puVar4;
    if (plVar8 == plVar5) goto LAB_00cab370;
    if (plVar8 != (long *)0x0) {
                    /* try { // try from 00cab320 to 00cab367 has its CatchHandler @ 00cab5d0 */
      (**(code **)(*plVar8 + 0x18))(plVar8,puVar4 + 3);
      plVar5 = *(long **)(param_4 + 0x28);
      puVar4[8] = 0;
    }
  }
  if (plVar5 != (long *)0x0) {
    uVar2 = (**(code **)(*plVar5 + 0x10))(plVar5,puVar4 + 3);
    puVar4[8] = uVar2;
    *(undefined8 *)(param_4 + 0x28) = 0;
  }
LAB_00cab370:
  local_100 = local_c8;
  lVar10 = *param_2;
  local_c8 = (void *)0x0;
  FUN_013a0a00(1,(long)puVar4 + 0xc);
  uStack_110 = 0;
  uStack_118 = 0;
  local_111 = 0;
  local_130 = &PTR_LAB_013e3518;
                    /* try { // try from 00cab3a8 to 00cab3bb has its CatchHandler @ 00cab508 */
  puStack_128 = puVar4 + 2;
  local_120 = puVar4;
  local_108 = (long *)&local_130;
  FUN_00cb7b7c(&local_70,lVar10,&local_100,&local_130);
  plVar5 = local_70;
  local_70 = (long *)0x0;
  plVar8 = (long *)*local_f8;
  *local_f8 = (long)plVar5;
  if ((plVar8 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar1 == 1)) {
                    /* try { // try from 00cab3f0 to 00cab3f7 has its CatchHandler @ 00cab500 */
    (**(code **)(*plVar8 + 0x10))(plVar8);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  plVar5 = local_70;
  if ((local_70 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_70 + 1), iVar1 == 1)) {
                    /* try { // try from 00cab440 to 00cab447 has its CatchHandler @ 00cab4fc */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  if (local_108 != (long *)0x0) {
                    /* try { // try from 00cab47c to 00cab483 has its CatchHandler @ 00cab504 */
    (**(code **)(*local_108 + 0x18))(local_108,&local_130);
    local_108 = (long *)0x0;
  }
  plVar5 = local_100;
  if (local_100 != (long *)0x0) {
    FUN_00cae444(local_100);
    operator_delete(plVar5);
  }
  local_100 = (long *)0xffffffffffffffff;
  if (*local_f8 == 0) {
                    /* try { // try from 00cab4b4 to 00cab4bb has its CatchHandler @ 00cab5d0 */
    FUN_00cab634(local_f8,0);
  }
  plVar5 = local_c8;
  *param_1 = uStack_f0;
  if (local_c8 != (void *)0x0) {
    FUN_00cae444(local_c8);
    operator_delete(plVar5);
  }
  return;
}

