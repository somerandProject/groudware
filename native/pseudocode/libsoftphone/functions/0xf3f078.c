// rea decompile_all
// name: FUN_00f3f078
// address: 0xf3f078
// body: available
// range: 0xf3f078-0xf3f3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f3f1f4) */
/* WARNING: Removing unreachable block (ram,0x00f3f1fc) */
/* WARNING: Removing unreachable block (ram,0x00f3f220) */
/* WARNING: Removing unreachable block (ram,0x00f3f228) */
/* WARNING: Removing unreachable block (ram,0x00f3f23c) */
/* WARNING: Removing unreachable block (ram,0x00f3f24c) */
/* WARNING: Removing unreachable block (ram,0x00f3f2ac) */
/* WARNING: Removing unreachable block (ram,0x00f3f260) */
/* WARNING: Removing unreachable block (ram,0x00f3f2b0) */
/* WARNING: Type propagation algorithm not settling */

void FUN_00f3f078(long param_1,long *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long *plVar5;
  void *pvVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  byte local_d0 [8];
  ulong local_c8;
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  
                    /* try { // try from 00f3f098 to 00f3f09b has its CatchHandler @ 00f3f540 */
  FUN_00f427c0();
  if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f3f0a8 to 00f3f0b3 has its CatchHandler @ 00f3f4a4 */
    FUN_00f44e24(local_b8,param_2,*(undefined8 *)(param_1 + 0xb0));
                    /* try { // try from 00f3f0b4 to 00f3f0cb has its CatchHandler @ 00f3f480 */
    puVar1 = (ulong *)FUN_00f22828(local_b8,0,"now merge\n  merge=",0x12);
    local_90 = (void *)puVar1[2];
    uStack_98 = puVar1[1];
    local_a0 = *puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
                    /* try { // try from 00f3f0e4 to 00f3f0f7 has its CatchHandler @ 00f3f45c */
    puVar1 = (ulong *)FUN_00f1cf34(&local_a0,"\n  index=",9);
    local_70 = (void *)puVar1[2];
    uStack_78 = puVar1[1];
    local_80 = *puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
                    /* try { // try from 00f3f110 to 00f3f11f has its CatchHandler @ 00f3f438 */
    FUN_00f3ccfc(local_d0,param_1);
    uVar2 = (ulong)(local_d0[0] >> 1);
    pvVar3 = (void *)((ulong)local_d0 | 1);
    if ((local_d0[0] & 1) != 0) {
      uVar2 = local_c8;
      pvVar3 = local_c0;
    }
                    /* try { // try from 00f3f13c to 00f3f143 has its CatchHandler @ 00f3f414 */
    puVar1 = (ulong *)FUN_00f1cf34(&local_80,pvVar3,uVar2);
    local_50 = (void *)puVar1[2];
    uStack_58 = puVar1[1];
    local_60 = *puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
                    /* try { // try from 00f3f15c to 00f3f167 has its CatchHandler @ 00f3f3c4 */
    FUN_00f3ae8c(param_1,&local_60);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    if ((local_d0[0] & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
  }
                    /* try { // try from 00f3f198 to 00f3f1a3 has its CatchHandler @ 00f3f540 */
  FUN_00f42914(param_1,param_2);
                    /* try { // try from 00f3f1ac to 00f3f1b3 has its CatchHandler @ 00f3f4c4 */
  FUN_00f7c49c(&local_80,param_1 + 0xe8);
                    /* try { // try from 00f3f1b4 to 00f3f20b has its CatchHandler @ 00f3f8d8 */
  FUN_00f3edec(param_1,param_2);
  uVar2 = FUN_00f44c54(param_2);
  if ((((uVar2 & 1) == 0) && (*(char *)(param_1 + 0x21) == '\0')) &&
     (*(char *)(param_1 + 0x22) == '\0')) {
    FUN_00f3e60c(param_1,*(undefined4 *)((long)param_2 + 0x3c),*(undefined1 *)((long)param_2 + 0x19)
                );
  }
  lVar11 = *(long *)(param_1 + 0x48);
  puVar4 = (undefined8 *)(lVar11 + 0x10);
  pvVar3 = (void *)*puVar4;
  if (pvVar3 != (void *)0x0) {
    pvVar6 = pvVar3;
    puVar9 = puVar4;
    do {
      if (*(long **)((long)pvVar6 + 0x20) <= param_2) {
        puVar9 = pvVar6;
      }
      pvVar6 = *(void **)((long)pvVar6 + (ulong)(param_2 < *(long **)((long)pvVar6 + 0x20)) * 8);
    } while (pvVar6 != (void *)0x0);
    if ((puVar9 != puVar4) && (plVar10 = (long *)puVar9[4], param_2 <= plVar10)) {
      plVar7 = (long *)puVar9[1];
      if ((long *)puVar9[1] == (long *)0x0) {
        plVar7 = puVar9 + 2;
        plVar5 = (long *)*plVar7;
        if ((void *)*plVar5 != puVar9) {
          do {
            lVar8 = *plVar7;
            plVar7 = (long *)(lVar8 + 0x10);
            plVar5 = (long *)*plVar7;
          } while (*plVar5 != lVar8);
        }
      }
      else {
        do {
          plVar5 = plVar7;
          plVar7 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      if (*(void **)(lVar11 + 8) == puVar9) {
        *(long **)(lVar11 + 8) = plVar5;
      }
      *(long *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + -1;
      FUN_00f184fc(pvVar3,puVar9);
      operator_delete(puVar9);
      if ((plVar10 != (long *)0x0) && (*(char *)(lVar11 + 0x20) != '\0')) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
  }
                    /* try { // try from 00f3f388 to 00f3f38b has its CatchHandler @ 00f3f4a8 */
  FUN_00f7c494(param_1 + 0xf0);
  FUN_00f7c4a8(&local_80);
  return;
}

