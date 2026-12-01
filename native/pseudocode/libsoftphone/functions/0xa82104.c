// rea decompile_all
// name: FUN_00a82104
// address: 0xa82104
// body: available
// range: 0xa82104-0xa82387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a82104(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  void *__s;
  ulong uVar4;
  void *pvVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined4 *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  local_50 = (undefined4 *)local_44;
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_48 = 0;
  local_44[0] = 0;
  local_58 = 0;
  local_60 = (void *)0x0;
                    /* try { // try from 00a82140 to 00a8214f has its CatchHandler @ 00a8238c */
  uVar3 = FUN_00a823a8(param_1,&local_70,&local_60,&local_50);
  pvVar5 = local_60;
  iVar2 = (int)local_58;
  if ((uVar3 & 1) == 0) {
    uVar7 = 0;
    __s = local_60;
  }
  else {
    if ((int)local_58 != 0) {
      uVar4 = 0;
      piVar6 = (int *)((long)local_60 + 0x10);
      do {
        if (*piVar6 == 0xc) {
          plVar1 = (long *)&DAT_002bc31a;
          if (*(long **)(piVar6 + -2) != (long *)0x0) {
            plVar1 = *(long **)(piVar6 + -2);
          }
          if (*plVar1 == 0x2d746e65746e6f43 && (int)plVar1[1] == 0x65707974) {
            if ((int)uVar4 != (int)local_58) {
              pvVar5 = (void *)*param_1;
              *param_1 = local_60;
              uVar3 = param_1[1];
              *(int *)(param_1 + 1) = (int)local_58;
              *(int *)((long)param_1 + 0xc) = local_58._4_4_;
              local_60 = pvVar5;
              local_58 = uVar3;
              if (*(int *)(param_1 + 3) != 0) {
                iVar2 = *(int *)(param_1 + 3) + -1;
                *(int *)(param_1 + 3) = iVar2;
                (*(code *)**(undefined8 **)(param_1[2] + (long)iVar2 * 0x28))();
                for (; iVar2 != 0; iVar2 = iVar2 + -1) {
                  iVar9 = *(int *)(param_1 + 3);
                  *(int *)(param_1 + 3) = (int)((long)iVar9 + -1);
                  (*(code *)**(undefined8 **)(param_1[2] + ((long)iVar9 + -1) * 0x28))();
                }
              }
                    /* try { // try from 00a822c4 to 00a822d3 has its CatchHandler @ 00a82388 */
              FUN_0121cbc8(param_1 + 4,&local_50,0,0x7fffffff);
              uVar7 = 1;
              iVar2 = (int)uVar3;
              __s = local_60;
              goto joined_r0x00a822e0;
            }
            break;
          }
        }
        uVar4 = uVar4 + 1;
        piVar6 = piVar6 + 10;
      } while ((local_58 & 0xffffffff) != uVar4);
    }
    local_80 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_80 = local_50;
    }
    local_78 = local_48;
                    /* try { // try from 00a821f4 to 00a821fb has its CatchHandler @ 00a82388 */
    uVar3 = FUN_00a823a8(uVar3,&local_80,param_1 + 2,param_1 + 4);
    if ((uVar3 & 1) == 0) {
      uVar7 = 0;
      __s = local_60;
    }
    else {
      __s = (void *)*param_1;
      *param_1 = pvVar5;
      uVar3 = param_1[1];
      uVar7 = 1;
      *(int *)(param_1 + 1) = iVar2;
      *(int *)((long)param_1 + 0xc) = local_58._4_4_;
      iVar2 = (int)uVar3;
      local_58 = uVar3;
    }
  }
joined_r0x00a822e0:
  local_60 = __s;
  if (iVar2 != 0) {
    iVar9 = iVar2 + -1;
    (*(code *)**(undefined8 **)((long)__s + (long)iVar9 * 0x28))();
    if (iVar9 != 0) {
      puVar8 = (undefined8 *)((long)__s + (long)(iVar2 + -2) * 0x28);
      do {
        iVar9 = iVar9 + -1;
        (**(code **)*puVar8)(puVar8);
        puVar8 = puVar8 + -5;
      } while (iVar9 != 0);
    }
  }
  if (local_58._4_4_ != 0) {
    memset(__s,0,(long)local_58._4_4_ * 0x28);
    __s = local_60;
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  FUN_0121c4d4(&local_50);
  return uVar7;
}

