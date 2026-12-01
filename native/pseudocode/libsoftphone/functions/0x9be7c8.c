// rea decompile_all
// name: FUN_009be7c8
// address: 0x9be7c8
// body: available
// range: 0x9be7c8-0x9beb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009be7c8(long *param_1,undefined8 *param_2,long param_3)

{
  undefined4 *__s2;
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  long *plVar5;
  ulong uVar6;
  undefined1 auStack_1a0 [16];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined7 uStack_178;
  undefined1 local_171;
  undefined7 uStack_170;
  long *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined7 uStack_140;
  long *local_138;
  undefined4 *local_130;
  int local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  int local_108;
  long *local_100;
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined7 uStack_d0;
  undefined1 uStack_c9;
  undefined7 uStack_c8;
  long *local_c0;
  long *local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  
  (**(code **)(*param_1 + 0x20))(&local_100);
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if ((int)local_f8 != 0) {
    uVar6 = 0;
    iVar3 = *(int *)(param_2 + 1);
    do {
      iVar1 = *(int *)((long)*(void **)local_100[uVar6] + -4);
      iVar2 = iVar3;
      if (iVar1 <= iVar3) {
        iVar2 = iVar1;
      }
      if (iVar2 == 0) {
        if (iVar1 == iVar3) goto LAB_009be874;
      }
      else {
        iVar2 = memcmp(*(void **)local_100[uVar6],__s2,(long)iVar2);
        if (iVar2 == 0 && iVar1 == iVar3) {
LAB_009be874:
          if ((-1 < (int)uVar6) && ((int)uVar6 < (int)local_f8)) {
            plVar5 = *(long **)(local_100[uVar6] + 8);
            if (*(int *)((long)plVar5 + -4) != 0) {
              FUN_013a0a00(1,plVar5 + -1);
            }
            goto LAB_009be8b4;
          }
          break;
        }
      }
      uVar6 = uVar6 + 1;
    } while (((ulong)local_f8 & 0xffffffff) != uVar6);
  }
  local_b8 = (long *)&DAT_002bc31a;
  local_b0 = (undefined1 *)((ulong)local_b0._4_4_ << 0x20);
                    /* try { // try from 009be8a8 to 009be8af has its CatchHandler @ 009bebe8 */
  plVar5 = (long *)FUN_0121b4a8(&local_b8);
LAB_009be8b4:
  local_b8 = (long *)&DAT_002bc31a;
  if (plVar5 != (long *)0x0) {
    local_b8 = plVar5;
  }
  local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,*(undefined4 *)((long)plVar5 + -4));
                    /* try { // try from 009be8c8 to 009be8d3 has its CatchHandler @ 009bec30 */
  FUN_0121c414(&local_110,&local_b8);
  if (*(int *)((long)plVar5 + -4) != 0) {
    iVar3 = FUN_013a0a00(0xffffffff,plVar5 + -1);
    if (iVar3 == 1) {
      operator_delete__(plVar5 + -1);
    }
  }
  FUN_00805638(&local_100);
  if (local_108 == 0) {
                    /* try { // try from 009be914 to 009be923 has its CatchHandler @ 009beb9c */
    (**(code **)(*param_1 + 0x10))(&local_b8,param_1,param_2);
    FUN_0121cd54(&local_110,&local_b8,0,0x7fffffff);
    FUN_0121c4d4(&local_b8);
  }
                    /* try { // try from 009be940 to 009be947 has its CatchHandler @ 009bec6c */
  pvVar4 = operator_new(0x100);
  local_118 = *(undefined4 *)(param_2 + 1);
  local_120 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_120 = (undefined4 *)*param_2;
  }
  local_130 = &DAT_002bc31a;
  if (local_110 != (undefined4 *)0x0) {
    local_130 = local_110;
  }
  local_128 = local_108;
                    /* try { // try from 009be988 to 009be99b has its CatchHandler @ 009bec20 */
  FUN_0121c350(auStack_1a0,&local_110,0,0x7fffffff);
  plVar5 = *(long **)(param_3 + 0x28);
  uStack_170 = 0;
  local_168 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  local_171 = 0;
  uStack_180 = 0;
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 009be9c0 to 009be9c3 has its CatchHandler @ 009bebd8 */
    local_168 = (long *)(**(code **)(*plVar5 + 8))(plVar5,&local_190);
  }
  local_f8 = local_ec;
  local_138 = (long *)0x0;
  local_f0 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  local_141 = 0;
  uStack_140 = 0;
  local_ec[0] = 0;
  local_100 = param_1;
  FUN_0121c688(&local_f8,auStack_1a0);
  uStack_c8 = 0;
  local_c0 = (long *)0x0;
  uStack_d0 = 0;
  uStack_c9 = 0;
  local_d8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  if (local_168 != (long *)0x0) {
                    /* try { // try from 009bea2c to 009bea2f has its CatchHandler @ 009bebc8 */
    local_c0 = (long *)(**(code **)(*local_168 + 8))(local_168,&local_e8);
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 009bea44 to 009bea4b has its CatchHandler @ 009bebc0 */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  local_b0 = local_a4;
  local_a8 = 0;
  local_b8 = local_100;
  local_a4[0] = 0;
  FUN_0121c688(&local_b0,&local_f8);
  uStack_80 = 0;
  local_78 = (long *)0x0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_81 = 0;
  uStack_90 = 0;
  if (local_c0 != (long *)0x0) {
                    /* try { // try from 009beaa4 to 009beaa7 has its CatchHandler @ 009bebb0 */
    local_78 = (long *)(**(code **)(*local_c0 + 8))(local_c0,&local_a0);
  }
                    /* try { // try from 009beaac to 009beab3 has its CatchHandler @ 009bec00 */
  local_138 = (long *)FUN_009c2a18(&local_b8);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 009bead4 to 009bead7 has its CatchHandler @ 009bebac */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  FUN_0121c4d4(&local_b0);
  if (local_c0 != (long *)0x0) {
                    /* try { // try from 009beb00 to 009beb03 has its CatchHandler @ 009beba8 */
    (**(code **)(*local_c0 + 0x18))(local_c0,&local_e8);
    local_c0 = (long *)0x0;
  }
  FUN_0121c4d4(&local_f8);
                    /* try { // try from 009beb10 to 009beb27 has its CatchHandler @ 009bebf0 */
  FUN_009c15d0(pvVar4,param_1,&local_120,&local_130,&local_160);
  if (local_138 != (long *)0x0) {
                    /* try { // try from 009beb38 to 009beb3f has its CatchHandler @ 009beba4 */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  if (local_168 != (long *)0x0) {
                    /* try { // try from 009beb5c to 009beb5f has its CatchHandler @ 009beba0 */
    (**(code **)(*local_168 + 0x18))(local_168,&local_190);
    local_168 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_1a0);
                    /* try { // try from 009beb6c to 009beb73 has its CatchHandler @ 009bec6c */
  FUN_009be4ec(pvVar4);
  FUN_0121c4d4(&local_110);
  return;
}

