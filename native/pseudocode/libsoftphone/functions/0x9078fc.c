// rea decompile_all
// name: FUN_009078fc
// address: 0x9078fc
// body: available
// range: 0x9078fc-0x907da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009078fc(long param_1,ulong *param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *__s2;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  long *plVar18;
  undefined1 auStack_90 [16];
  long *local_80 [2];
  long *local_70;
  int local_68;
  
  puVar10 = (undefined8 *)FUN_00907f00();
  iVar8 = *(int *)(puVar10 + 1);
  puVar5 = &DAT_002bc31a;
  if ((undefined4 *)*puVar10 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar10;
  }
  puVar13 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    puVar13 = (undefined4 *)*param_3;
  }
  if ((iVar8 == *(int *)(param_3 + 1)) &&
     ((iVar8 == 0 || (iVar8 = memcmp(puVar5,puVar13,(long)iVar8), iVar8 == 0)))) {
    return 1;
  }
  uVar6 = *(uint *)(param_1 + 0x70);
  uVar14 = *param_2;
  uVar15 = 0;
  if (0 < (int)uVar6) {
    uVar16 = uVar6;
    do {
      uVar7 = uVar16 >> 1;
      uVar2 = uVar16 + ~uVar7;
      uVar11 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar7 + uVar15) * 8) + 8
                         );
      pcVar3 = &DAT_002cdcd4;
      if (uVar14 <= uVar11) {
        pcVar3 = "\x01";
      }
      pcVar4 = "";
      if (uVar11 != uVar14) {
        pcVar4 = pcVar3;
      }
      uVar16 = uVar7;
      if (*pcVar4 < '\0') {
        uVar15 = uVar7 + uVar15 + 1;
        uVar16 = uVar2;
      }
    } while (0 < (int)uVar16);
  }
  if (uVar15 == uVar6) {
LAB_00907a04:
    plVar18 = (long *)FUN_009292d0();
  }
  else {
    plVar18 = *(long **)(*(long *)(param_1 + 0x68) + (long)(int)uVar15 * 8);
    pcVar3 = &DAT_002cdcd4;
    if (uVar14 <= (ulong)plVar18[1]) {
      pcVar3 = "\x01";
    }
    pcVar4 = "";
    if (plVar18[1] != uVar14) {
      pcVar4 = pcVar3;
    }
    if (*pcVar4 != '\0') goto LAB_00907a04;
  }
  FUN_0132b7a4(param_1 + 0xc0);
  lVar1 = param_1 + 0x88;
                    /* try { // try from 00907a1c to 00907a27 has its CatchHandler @ 00907ee8 */
  iVar8 = FUN_0090fba8(lVar1,param_3);
  if (iVar8 == *(int *)(param_1 + 0x90)) {
    lVar12 = puVar10[2];
    if (*(int *)(lVar12 + 0x10) == 1) {
                    /* try { // try from 00907a48 to 00907a5b has its CatchHandler @ 00907ed0 */
      FUN_0121c350(&local_70,puVar10,0,0x7fffffff);
      puVar13 = *(undefined4 **)(param_1 + 0xa8);
      iVar8 = *(int *)(param_1 + 0xb0);
      puVar5 = &DAT_002bc31a;
      if (puVar13 != (undefined4 *)0x0) {
        puVar5 = puVar13;
      }
      plVar18 = (long *)&DAT_002bc31a;
      if (local_70 != (long *)0x0) {
        plVar18 = local_70;
      }
      if ((iVar8 == local_68) &&
         ((iVar8 == 0 || (iVar8 = memcmp(puVar5,plVar18,(long)iVar8), iVar8 == 0)))) {
                    /* try { // try from 00907a94 to 00907ac3 has its CatchHandler @ 00907ed4 */
        FUN_0121cbc8((undefined8 *)(param_1 + 0xa8),param_3,0,0x7fffffff);
      }
      FUN_009110f8(lVar1,param_3,puVar10 + 2);
      FUN_0090801c(lVar1,&local_70);
      FUN_0121c4d4(&local_70);
    }
    else {
                    /* try { // try from 00907cb0 to 00907cb7 has its CatchHandler @ 00907ee8 */
      FUN_0091315c(lVar12,plVar18);
                    /* try { // try from 00907cc0 to 00907ccb has its CatchHandler @ 00907e7c */
      (**(code **)(*plVar18 + 0x1d0))(local_80,plVar18);
                    /* try { // try from 00907cd0 to 00907cd7 has its CatchHandler @ 00907e50 */
      FUN_00912ff8(local_80[0],plVar18);
      plVar18 = local_80[0];
      if (local_80[0] != (long *)0x0) {
        *(int *)(local_80[0] + 3) = (int)local_80[0][3] + 2;
      }
      local_70 = local_80[0];
      local_68 = 0;
                    /* try { // try from 00907cf4 to 00907d03 has its CatchHandler @ 00907dfc */
      FUN_00910554(lVar1,param_3,&local_70);
      if ((local_70 != (long *)0x0) &&
         (iVar8 = (int)local_70[3] + -1, *(int *)(local_70 + 3) = iVar8, iVar8 == 0)) {
        (**(code **)(*local_70 + 8))();
      }
      if ((plVar18 != (long *)0x0) &&
         (iVar8 = (int)plVar18[3] + -1, *(int *)(plVar18 + 3) = iVar8, iVar8 == 0)) {
        (**(code **)(*plVar18 + 8))(plVar18);
      }
      if ((local_80[0] != (long *)0x0) &&
         (iVar8 = (int)local_80[0][3] + -1, *(int *)(local_80[0] + 3) = iVar8, iVar8 == 0)) {
        (**(code **)(*local_80[0] + 8))();
      }
    }
  }
  else {
                    /* try { // try from 00907ad4 to 00907b9b has its CatchHandler @ 00907ee8 */
    FUN_0091315c(puVar10[2],plVar18);
    if (*(int *)(puVar10[2] + 0x10) == 0) {
      puVar13 = *(undefined4 **)(param_1 + 0xa8);
      iVar8 = *(int *)(param_1 + 0xb0);
      puVar5 = &DAT_002bc31a;
      if (puVar13 != (undefined4 *)0x0) {
        puVar5 = puVar13;
      }
      __s2 = &DAT_002bc31a;
      if ((undefined4 *)*puVar10 != (undefined4 *)0x0) {
        __s2 = (undefined4 *)*puVar10;
      }
      if ((iVar8 == *(int *)(puVar10 + 1)) &&
         ((iVar8 == 0 || (iVar8 = memcmp(puVar5,__s2,(long)iVar8), iVar8 == 0)))) {
        *(undefined4 *)(param_1 + 0xb0) = 0;
        *(undefined1 *)puVar13 = 0;
      }
      FUN_0090801c(lVar1,puVar10);
    }
    iVar9 = FUN_0090fba8(lVar1,param_3);
    iVar8 = *(int *)(param_1 + 0x90);
    lVar12 = *(long *)(param_1 + 0x88);
    local_70 = (long *)0x2bcc1a;
    local_68 = 0xf;
    FUN_0107f7f8(iVar9 == iVar8,&local_70,"/builds/master/acrobits/ali/src/ali_array_map.h",
                 0x2560000002f);
    puVar10 = (undefined8 *)0x0;
    if (iVar9 != iVar8) {
      puVar10 = (undefined8 *)(lVar12 + (long)iVar9 * 0x20 + 0x10);
    }
    uVar14 = FUN_00912ff8(*puVar10,plVar18);
    if ((uVar14 & 1) == 0) {
      uVar14 = *param_2;
      local_70 = (long *)0x27e528;
      local_68 = 7;
                    /* try { // try from 00907bb8 to 00907bc3 has its CatchHandler @ 00907ecc */
      FUN_008bf0fc(local_80,4);
                    /* try { // try from 00907bc8 to 00907bd7 has its CatchHandler @ 00907ebc */
      FUN_0064e380(auStack_90,&local_70,local_80,uVar14 + 0x28);
      FUN_0121c4d4(local_80);
                    /* try { // try from 00907be8 to 00907bf3 has its CatchHandler @ 00907eac */
      (**(code **)(*plVar18 + 0x1d0))(local_80,plVar18);
                    /* try { // try from 00907bf8 to 00907bff has its CatchHandler @ 00907e80 */
      FUN_00912ff8(local_80[0],plVar18);
      plVar18 = local_80[0];
      if (local_80[0] != (long *)0x0) {
        *(int *)(local_80[0] + 3) = (int)local_80[0][3] + 2;
      }
      local_70 = local_80[0];
      local_68 = 0;
                    /* try { // try from 00907c1c to 00907c2b has its CatchHandler @ 00907da8 */
      FUN_00910554(lVar1,auStack_90,&local_70);
      if ((local_70 != (long *)0x0) &&
         (iVar8 = (int)local_70[3] + -1, *(int *)(local_70 + 3) = iVar8, iVar8 == 0)) {
        (**(code **)(*local_70 + 8))();
      }
      if ((plVar18 != (long *)0x0) &&
         (iVar8 = (int)plVar18[3] + -1, *(int *)(plVar18 + 3) = iVar8, iVar8 == 0)) {
        (**(code **)(*plVar18 + 8))(plVar18);
      }
      if ((local_80[0] != (long *)0x0) &&
         (iVar8 = (int)local_80[0][3] + -1, *(int *)(local_80[0] + 3) = iVar8, iVar8 == 0)) {
        (**(code **)(*local_80[0] + 8))();
      }
      FUN_0121c4d4(auStack_90);
      uVar17 = 0;
      goto LAB_00907d74;
    }
  }
  uVar17 = 1;
LAB_00907d74:
                    /* try { // try from 00907d74 to 00907d7b has its CatchHandler @ 00907ee4 */
  FUN_0132b91c(param_1 + 0xc0);
  FUN_00906964(param_1);
  return uVar17;
}

