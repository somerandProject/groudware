// rea decompile_all
// name: FUN_00a0f8f0
// address: 0xa0f8f0
// body: available
// range: 0xa0f8f0-0xa0fc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a0f8f0(long param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [48];
  void *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  if ((*(long *)(param_1 + 0xae0) == 0) ||
     (uVar3 = (**(code **)(*(long *)**(undefined8 **)(*(long *)(param_1 + 0xae0) + 0x90) + 0x30))(),
     uVar3 < 6 && (1 << (ulong)(uVar3 & 0x1f) & 0x31U) != 0)) {
    return 0;
  }
  FUN_009f8cb0(&local_a8,*(undefined8 *)(param_1 + 0x308));
                    /* try { // try from 00a0f974 to 00a0f9c7 has its CatchHandler @ 00a0fc74 */
  lVar4 = FUN_00e81188(*(undefined8 *)(param_1 + 0xae0));
  pvVar2 = local_a8;
  FUN_0121cbc8((long)local_a8 + 0x1d0,lVar4 + 0x1d0,0,0x7fffffff);
  FUN_0121cbc8((long)pvVar2 + 0x1e0,lVar4 + 0x1e0,0,0x7fffffff);
  FUN_0121cbc8((long)pvVar2 + 0x1f0,lVar4 + 0x1f0,0,0x7fffffff);
  FUN_0122c3d4(&local_a0,lVar4 + 0x200);
  uVar15 = *(undefined8 *)((long)pvVar2 + 0x208);
  uVar12 = *(undefined8 *)((long)pvVar2 + 0x200);
  uVar7 = *(undefined8 *)((long)pvVar2 + 0x210);
  *(undefined8 *)((long)pvVar2 + 0x208) = uStack_98;
  *(undefined8 *)((long)pvVar2 + 0x200) = local_a0;
  uVar13 = *(undefined8 *)((long)pvVar2 + 0x218);
  *(undefined8 *)((long)pvVar2 + 0x210) = local_90;
  *(undefined8 *)((long)pvVar2 + 0x218) = local_88;
  uVar8 = *(undefined8 *)((long)pvVar2 + 0x220);
  uVar14 = *(undefined8 *)((long)pvVar2 + 0x228);
  *(undefined8 *)((long)pvVar2 + 0x220) = local_80;
  *(undefined8 *)((long)pvVar2 + 0x228) = local_78;
  local_a0 = uVar12;
  uStack_98 = uVar15;
  local_90 = uVar7;
  local_88 = uVar13;
  local_80 = uVar8;
  local_78 = uVar14;
  FUN_0122c6f4(&local_a0);
                    /* try { // try from 00a0fa24 to 00a0fa47 has its CatchHandler @ 00a0fc70 */
  lVar4 = FUN_00e81188(*(undefined8 *)(param_1 + 0xae0));
  pvVar2 = local_a8;
  uVar5 = FUN_00a22cf4(lVar4,local_a8);
  if (((uVar5 & 1) != 0) &&
     (uVar5 = FUN_00a22e54(lVar4 + 0x308,(long)pvVar2 + 0x308), (uVar5 & 1) != 0)) {
    plVar10 = *(long **)(lVar4 + 0x700);
    plVar11 = *(long **)((long)pvVar2 + 0x700);
    if ((plVar10 == (long *)0x0) || (plVar11 == (long *)0x0)) {
      if ((plVar10 == (long *)0x0) == (plVar11 == (long *)0x0)) {
LAB_00a0fc00:
        uVar7 = 0;
        goto joined_r0x00a0fbd8;
      }
    }
    else {
      iVar1 = (int)plVar10[1];
      if (iVar1 == (int)plVar11[1]) {
        lVar4 = (long)iVar1 + 1;
        lVar9 = (long)iVar1 * 0x38 + -0x38;
        lVar6 = *plVar10 + lVar9;
        lVar9 = *plVar11 + lVar9;
        do {
          lVar4 = lVar4 + -1;
          if (lVar4 == 0) {
            if ((char)plVar10[2] == (char)plVar11[2]) goto LAB_00a0fc00;
            break;
          }
          uVar5 = FUN_00a249dc(lVar6,lVar9);
          lVar6 = lVar6 + -0x38;
          lVar9 = lVar9 + -0x38;
        } while ((uVar5 & 1) != 0);
      }
    }
  }
                    /* try { // try from 00a0facc to 00a0fad3 has its CatchHandler @ 00a0fc6c */
  FUN_0122c3b8(&local_a0);
                    /* try { // try from 00a0fad4 to 00a0fadb has its CatchHandler @ 00a0fc64 */
  FUN_0122c3b8(auStack_d8);
                    /* try { // try from 00a0fae0 to 00a0fae3 has its CatchHandler @ 00a0fc4c */
  uVar7 = FUN_00e81188(*(undefined8 *)(param_1 + 0xae0));
  local_50 = (undefined4 *)&DAT_00290e7c;
  local_48 = 2;
                    /* try { // try from 00a0fafc to 00a0fb07 has its CatchHandler @ 00a0fc48 */
  FUN_0121c414(&local_60,&local_50);
                    /* try { // try from 00a0fb08 to 00a0fb17 has its CatchHandler @ 00a0fc38 */
  FUN_00a0fea0(uVar7,&local_a0,&local_60);
  FUN_0121c4d4(&local_60);
  pvVar2 = local_a8;
  local_50 = (undefined4 *)&DAT_00290e7c;
  local_48 = 2;
                    /* try { // try from 00a0fb30 to 00a0fb3b has its CatchHandler @ 00a0fc34 */
  FUN_0121c414(&local_60,&local_50);
                    /* try { // try from 00a0fb3c to 00a0fb4b has its CatchHandler @ 00a0fc30 */
  FUN_00a0fea0(pvVar2,auStack_d8,&local_60);
  FUN_0121c4d4(&local_60);
                    /* try { // try from 00a0fb54 to 00a0fb63 has its CatchHandler @ 00a0fc2c */
  FUN_00a0fc88(auStack_e8,&local_a0,auStack_d8);
  local_68 = 0x40;
  local_70 = "mustUnregisterBeforeReregistration TRUE, settings differ in %{}\n";
                    /* try { // try from 00a0fb78 to 00a0fb87 has its CatchHandler @ 00a0fc20 */
  FUN_00652d10(&local_60,&local_70,auStack_e8);
  local_50 = &DAT_002bc31a;
  if (local_60 != (undefined4 *)0x0) {
    local_50 = local_60;
  }
  local_48 = local_58;
                    /* try { // try from 00a0fba8 to 00a0fbaf has its CatchHandler @ 00a0fc10 */
  FUN_00c30fe4(&local_50);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_e8);
  FUN_0122c6f4(auStack_d8);
  FUN_0122c6f4(&local_a0);
  uVar7 = 1;
joined_r0x00a0fbd8:
  if (local_a8 != (void *)0x0) {
    FUN_00a01a80(local_a8);
    operator_delete(local_a8);
  }
  return uVar7;
}

