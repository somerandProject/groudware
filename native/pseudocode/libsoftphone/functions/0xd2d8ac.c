// rea decompile_all
// name: FUN_00d2d8ac
// address: 0xd2d8ac
// body: available
// range: 0xd2d8ac-0xd2db97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d2daf8) */

void FUN_00d2d8ac(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  undefined1 *local_130;
  undefined4 local_128;
  undefined8 local_120;
  int local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined8 local_100;
  int local_f8;
  int local_f0 [2];
  int local_e8;
  int local_e4;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 local_a0 [2];
  undefined1 auStack_98 [32];
  undefined8 *local_78;
  int local_70;
  
  if (*(int *)(param_2 + 0x10) != 0) {
    lVar6 = 0;
    uVar7 = 0;
    do {
      local_a0[0] = 0;
      puVar2 = (undefined8 *)(*(long *)(param_2 + 8) + lVar6);
      if (*(char *)((long)puVar2 + 0x11) != '\0') {
        local_a8 = *(undefined4 *)(puVar2 + 1);
        local_b0 = &DAT_002bc31a;
        if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
          local_b0 = (undefined4 *)*puVar2;
        }
                    /* try { // try from 00d2d93c to 00d2d947 has its CatchHandler @ 00d2dbb0 */
        uVar1 = FUN_01182608(local_a0,&local_b0);
        if ((uVar1 & 1) != 0) {
                    /* try { // try from 00d2d94c to 00d2d957 has its CatchHandler @ 00d2dbac */
          FUN_011826f4(local_f0,local_a0);
                    /* try { // try from 00d2d958 to 00d2d95f has its CatchHandler @ 00d2dba8 */
          puVar2 = operator_new(0x80);
          *(undefined4 *)(puVar2 + 1) = 0;
          *(undefined1 *)((long)puVar2 + 0xc) = 0;
          *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
          uVar1 = (ulong)local_e8;
          *(undefined4 *)(puVar2 + 2) = local_a0[0];
          puVar2[4] = 0;
          puVar2[3] = 0;
          puVar2[6] = 0;
          puVar2[5] = 0;
          puVar2[8] = 0;
          puVar2[7] = 0;
          puVar2[10] = 0;
          puVar2[9] = 0;
          puVar2[0xc] = 0;
          puVar2[0xb] = 0;
          puVar2[0xe] = uStack_d0;
          puVar2[0xd] = local_d8;
          puVar2[0xf] = local_c8;
          local_78 = puVar2;
          if (local_e8 == 0) {
            pvVar3 = (void *)0x0;
            lVar5 = 0;
          }
          else {
                    /* try { // try from 00d2d9b0 to 00d2da27 has its CatchHandler @ 00d2dbb4 */
            pvVar3 = operator_new__(uVar1);
            lVar5 = (long)pvVar3 + uVar1;
            puVar2[3] = pvVar3;
            puVar2[4] = lVar5;
          }
          FUN_00d5052c(auStack_98,((int)lVar5 - (int)pvVar3) * 8);
          local_100 = puVar2[3];
          local_110 = auStack_98;
          local_108 = 8;
          local_f8 = *(int *)(puVar2 + 4) - (int)local_100;
          FUN_0109c6b0(&local_100,&local_110);
          pvVar3 = (void *)puVar2[5];
          uVar1 = (ulong)local_e4;
          iVar8 = (int)puVar2[6] - (int)pvVar3;
          if (local_e4 != iVar8) {
            if (local_e4 == 0) {
              uVar1 = 0;
              pvVar4 = (void *)0x0;
            }
            else {
              pvVar4 = operator_new__(uVar1);
            }
            puVar2[5] = pvVar4;
            puVar2[6] = (long)pvVar4 + uVar1;
            if (iVar8 != 0) {
              memset(pvVar3,0,(long)iVar8);
            }
            if (pvVar3 != (void *)0x0) {
              operator_delete__(pvVar3);
            }
          }
                    /* try { // try from 00d2da6c to 00d2da73 has its CatchHandler @ 00d2dbb4 */
          FUN_00d5052c(auStack_98,(*(int *)(puVar2 + 6) - *(int *)(puVar2 + 5)) * 8);
          local_120 = puVar2[5];
          local_130 = auStack_98;
          local_128 = 8;
          local_118 = *(int *)(puVar2 + 6) - (int)local_120;
          FUN_0109c6b0(&local_120,&local_130);
          puVar2 = local_78;
          iVar8 = *(int *)(param_1 + 0xd0);
          local_78 = (undefined8 *)0x0;
          if (iVar8 == *(int *)(param_1 + 0xd4)) {
                    /* try { // try from 00d2dabc to 00d2dacb has its CatchHandler @ 00d2db98 */
            FUN_00d67120(param_1 + 200,(long)iVar8,0,puVar2,1);
          }
          else {
            *(undefined8 **)(*(long *)(param_1 + 200) + (long)iVar8 * 8) = puVar2;
            *(int *)(param_1 + 0xd0) = iVar8 + 1;
          }
        }
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x18;
    } while (uVar7 != *(uint *)(param_2 + 0x10));
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    puVar2 = (undefined8 *)((ulong)local_f0 | 4);
    uVar7 = 0;
    do {
      uVar1 = uVar7 + 1;
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((long)puVar2 + 0xe) = 0;
      local_f0[0] = 1;
                    /* try { // try from 00d2db3c to 00d2db47 has its CatchHandler @ 00d2dbcc */
      FUN_0104f834(local_f0,uVar1 & 0xffffffff);
      local_70 = local_f0[0] + -1;
                    /* try { // try from 00d2db60 to 00d2db67 has its CatchHandler @ 00d2dbc8 */
      local_78 = puVar2;
      FUN_0121cc9c(*(undefined8 *)(*(long *)(param_1 + 200) + uVar7 * 8),&local_78);
      uVar7 = uVar1;
    } while (uVar1 != *(uint *)(param_1 + 0xd0));
  }
  return;
}

