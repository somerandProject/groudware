// rea decompile_all
// name: FUN_00980ea0
// address: 0x980ea0
// body: available
// range: 0x980ea0-0x981207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00980ea0(long param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  undefined4 *__s2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 *local_70;
  void *local_68;
  undefined4 *local_60;
  int local_58;
  undefined4 *local_50;
  uint local_48;
  
  FUN_0121c350(&local_60,*param_2 + 0x28,0,0x7fffffff);
  param_3 = (undefined8 *)*param_3;
  uVar3 = *(uint *)(*param_2 + 0x30);
  if (uVar3 == 0) {
    local_68 = (void *)0x0;
  }
  else {
    puVar10 = *(undefined4 **)(*param_2 + 0x28);
    local_50 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      local_50 = puVar10;
    }
                    /* try { // try from 00980f08 to 00980f13 has its CatchHandler @ 00981224 */
    local_48 = uVar3;
    FUN_0096c0d4(&local_68,&local_50);
  }
  puVar10 = &DAT_002bc31a;
  if (local_60 != (undefined4 *)0x0) {
    puVar10 = local_60;
  }
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_3;
  }
  if ((local_58 != *(int *)(param_3 + 1)) ||
     ((local_58 != 0 && (iVar7 = memcmp(puVar10,__s2,(long)local_58), iVar7 != 0)))) {
    lVar1 = param_1 + 0xa8;
                    /* try { // try from 00980f54 to 00980f5b has its CatchHandler @ 0098122c */
    uVar8 = FUN_00b68518(lVar1);
    if ((uVar8 & 1) != 0) {
      local_70 = (undefined4 *)0x0;
                    /* try { // try from 00980f70 to 00980f7f has its CatchHandler @ 00981234 */
      FUN_00980e08(&local_70,"UPDATE Events SET streamKey = \'%q\' WHERE eventId = %ld",*param_3,
                   *(undefined8 *)(*param_2 + 0x20));
      puVar10 = local_70;
      if (local_70 == (undefined4 *)0x0) {
        local_48 = 0;
        puVar10 = &DAT_002bc31a;
      }
      else {
                    /* try { // try from 00980f90 to 00980f9b has its CatchHandler @ 00981214 */
        local_48 = __strlen_chk(local_70,0xffffffffffffffff);
        local_48 = local_48 & ((int)local_48 >> 0x1f ^ 0xffffffffU);
      }
                    /* try { // try from 00980fbc to 00980fcf has its CatchHandler @ 00981220 */
      local_50 = puVar10;
      uVar8 = FUN_00b68814(lVar1,&local_50,0,0);
      if ((uVar8 & 1) == 0) {
        FUN_00b68718(lVar1);
LAB_00981074:
        uVar12 = 0;
      }
      else {
                    /* try { // try from 00980fd4 to 00981073 has its CatchHandler @ 00981234 */
        uVar8 = FUN_00b6861c(lVar1);
        if ((uVar8 & 1) == 0) {
          FUN_00b68718(lVar1);
          goto LAB_00981074;
        }
        local_48 = *(uint *)(param_3 + 1);
        local_50 = &DAT_002bc31a;
        if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
          local_50 = (undefined4 *)*param_3;
        }
        FUN_0121cc9c(*param_2 + 0x28,&local_50);
        plVar2 = (long *)(param_1 + 0x20);
        uVar3 = *(uint *)(param_1 + 0x28);
        uVar8 = *(ulong *)(*param_2 + 0x20);
        if ((int)uVar3 < 1) {
          uVar9 = 0;
          if (uVar3 != 0) goto LAB_00981088;
LAB_00981098:
          if ((int)uVar3 < *(int *)(param_1 + 0x2c)) {
                    /* try { // try from 009810a4 to 009810bf has its CatchHandler @ 00981210 */
            FUN_006b1b58(plVar2,uVar9,0,uVar8,1);
          }
          else {
            FUN_006b1ea4(plVar2,uVar9,0,uVar8,1);
          }
        }
        else {
          uVar9 = 0;
          uVar11 = uVar3;
          do {
            uVar4 = uVar11 >> 1;
            if (*(ulong *)(*plVar2 + (long)(int)(uVar4 + uVar9) * 8) < uVar8) {
              uVar9 = uVar4 + uVar9 + 1;
              uVar4 = uVar11 + ~uVar4;
            }
            uVar11 = uVar4;
          } while (0 < (int)uVar4);
          if (uVar9 == uVar3) goto LAB_00981098;
LAB_00981088:
          if (*(ulong *)(*plVar2 + (long)(int)uVar9 * 8) != uVar8) goto LAB_00981098;
        }
                    /* try { // try from 009810c4 to 0098112b has its CatchHandler @ 00981234 */
        FUN_00900d88(param_1 + 0x38,&local_60,0);
        FUN_00900d88(param_1 + 0x38,param_3,0);
        FUN_0098fe08(param_1 + 0x48,&local_60,param_3);
        FUN_00981350(param_1,param_3);
        FUN_00981350(param_1,&local_60);
        if (*(long *)((long)local_68 + 0x20) == 0) {
          FUN_00980e08(&local_70,"DELETE FROM Streams WHERE streamKey=\'%q\'",local_60);
          puVar10 = local_70;
          if (local_70 == (undefined4 *)0x0) {
            local_48 = 0;
            puVar10 = &DAT_002bc31a;
          }
          else {
                    /* try { // try from 00981134 to 0098113f has its CatchHandler @ 00981208 */
            local_48 = __strlen_chk(local_70,0xffffffffffffffff);
            local_48 = local_48 & ((int)local_48 >> 0x1f ^ 0xffffffffU);
          }
                    /* try { // try from 0098115c to 0098116f has its CatchHandler @ 0098120c */
          local_50 = puVar10;
          uVar8 = FUN_00b68814(lVar1,&local_50,0,0);
          if ((uVar8 & 1) == 0) goto LAB_00981074;
                    /* try { // try from 00981178 to 0098119b has its CatchHandler @ 00981234 */
          FUN_0096cb04(local_68,1);
          FUN_00980c78(param_1);
        }
        *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
        FUN_0097a5e8(param_1);
        uVar12 = 1;
      }
                    /* try { // try from 009811a4 to 009811a7 has its CatchHandler @ 0098121c */
      FUN_00fb00a0(local_70);
      goto LAB_009811a8;
    }
  }
  uVar12 = 0;
LAB_009811a8:
  pvVar6 = local_68;
  if (local_68 != (void *)0x0) {
    if (*(int *)((long)local_68 + 100) == 2) {
                    /* try { // try from 009811bc to 009811c3 has its CatchHandler @ 00981218 */
      FUN_0096bf10(local_68);
    }
    iVar7 = *(int *)((long)pvVar6 + 0x68);
    iVar5 = iVar7 + -1;
    *(int *)((long)pvVar6 + 0x68) = iVar5;
    if (iVar5 == 0 || iVar7 < 1) {
      FUN_0096cc04(pvVar6);
      operator_delete(pvVar6);
    }
  }
  FUN_0121c4d4(&local_60);
  return uVar12;
}

