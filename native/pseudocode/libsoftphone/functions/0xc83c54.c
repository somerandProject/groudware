// rea decompile_all
// name: FUN_00c83c54
// address: 0xc83c54
// body: available
// range: 0xc83c54-0xc83ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c83c54(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar2;
  long lVar3;
  long *plVar4;
  int *piVar5;
  int *piVar6;
  long *plVar7;
  char *local_d8;
  undefined4 local_d0;
  undefined4 *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  long local_88;
  int local_80;
  undefined *local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00c83c84 to 00c83c8b has its CatchHandler @ 00c84068 */
  FUN_009bdf54(&local_88,param_4);
  local_90 = 5;
  local_98 = "value";
                    /* try { // try from 00c83ca0 to 00c83cab has its CatchHandler @ 00c84070 */
  iVar2 = FUN_0070c664(&local_88,&local_98);
  if (iVar2 == local_80) {
    local_78 = (undefined *)((ulong)local_78 & 0xffffffff00000000);
                    /* try { // try from 00c83cbc to 00c83ccb has its CatchHandler @ 00c84054 */
    FUN_008bee48(&local_88,&local_98,&local_78);
                    /* try { // try from 00c83ccc to 00c83cd3 has its CatchHandler @ 00c84050 */
    FUN_01096c14(&local_78);
                    /* try { // try from 00c83cd4 to 00c83cdf has its CatchHandler @ 00c84070 */
    iVar2 = FUN_0070c664(&local_88,&local_98);
    piVar5 = (int *)0x0;
    if (iVar2 != local_80) {
      piVar5 = (int *)(local_88 + (long)iVar2 * 0x28 + 0x10);
    }
  }
  else {
    piVar5 = (int *)(local_88 + (long)iVar2 * 0x28 + 0x10);
  }
  if (*piVar5 == 2) {
    if (piVar5[4] != 0) {
      piVar6 = *(int **)(piVar5 + 2);
      piVar5 = piVar6 + (long)piVar5[4] * 6;
      do {
        plVar7 = (long *)(piVar6 + 2);
        if (*piVar6 == 3) {
          local_78 = &DAT_00286a4e;
          local_70 = (undefined1 *)CONCAT44(local_70._4_4_,2);
                    /* try { // try from 00c83d74 to 00c83d7f has its CatchHandler @ 00c84078 */
          iVar2 = FUN_0070c664(plVar7,&local_78);
          if (iVar2 != piVar6[4]) {
            local_98 = "id";
            local_90 = 2;
                    /* try { // try from 00c83d94 to 00c83d9f has its CatchHandler @ 00c84074 */
            iVar2 = FUN_0070c664(plVar7,&local_98);
            lVar3 = *plVar7 + (long)iVar2 * 0x28;
            puVar1 = (undefined8 *)(lVar3 + 0x18);
            if (*(int *)(lVar3 + 0x10) != 1) {
              puVar1 = (undefined8 *)0x0;
            }
            iVar2 = *(int *)(puVar1 + 1);
            __s1 = &DAT_002bc31a;
            if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
              __s1 = (undefined4 *)*puVar1;
            }
            __s2 = &DAT_002bc31a;
            if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
              __s2 = (undefined4 *)*param_3;
            }
            if ((iVar2 == *(int *)(param_3 + 1)) &&
               ((iVar2 == 0 || (iVar2 = memcmp(__s1,__s2,(long)iVar2), iVar2 == 0)))) {
              local_90 = 10;
              local_98 = "calendarId";
              local_70 = (undefined1 *)((long)&uStack_68 + 4);
              local_78 = (undefined *)CONCAT44(local_78._4_4_,1);
              uStack_68 = 0;
                    /* try { // try from 00c83e1c to 00c83e2b has its CatchHandler @ 00c84044 */
              FUN_0121cbc8(&local_70,param_3,0,0x7fffffff);
                    /* try { // try from 00c83e2c to 00c83e3b has its CatchHandler @ 00c84030 */
              FUN_008bee48(param_1,&local_98,&local_78);
                    /* try { // try from 00c83e3c to 00c83e43 has its CatchHandler @ 00c8402c */
              FUN_01096c14(&local_78);
              local_98 = "calendarName";
              local_90 = 0xc;
              local_b8 = "name";
              local_b0 = 4;
                    /* try { // try from 00c83e6c to 00c83eb7 has its CatchHandler @ 00c8404c */
              iVar2 = FUN_0070c664(plVar7,&local_b8);
              lVar3 = *plVar7 + (long)iVar2 * 0x28;
              puVar1 = (undefined8 *)(lVar3 + 0x18);
              if (*(int *)(lVar3 + 0x10) != 1) {
                puVar1 = (undefined8 *)0x0;
              }
              local_a0 = *(undefined4 *)(puVar1 + 1);
              local_a8 = &DAT_002bc31a;
              if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
                local_a8 = (undefined4 *)*puVar1;
              }
              FUN_008c07b0(&local_78,&local_a8);
                    /* try { // try from 00c83eb8 to 00c83ec7 has its CatchHandler @ 00c84018 */
              FUN_008bee48(param_1,&local_98,&local_78);
                    /* try { // try from 00c83ec8 to 00c83ecf has its CatchHandler @ 00c84014 */
              FUN_01096c14(&local_78);
              local_98 = "ownerAccount";
              local_90 = 0xc;
              local_b8 = "owner";
              local_b0 = 5;
                    /* try { // try from 00c83ef8 to 00c83f03 has its CatchHandler @ 00c84010 */
              iVar2 = FUN_0070c664(plVar7,&local_b8);
              plVar4 = (long *)0x0;
              lVar3 = *plVar7 + (long)iVar2 * 0x28;
              if ((iVar2 != piVar6[4]) &&
                 (plVar4 = (long *)(lVar3 + 0x18), *(int *)(lVar3 + 0x10) != 3)) {
                plVar4 = (long *)0x0;
              }
              local_d0 = 7;
              local_d8 = "address";
                    /* try { // try from 00c83f48 to 00c83f93 has its CatchHandler @ 00c84048 */
              iVar2 = FUN_0070c664(plVar4,&local_d8);
              lVar3 = *plVar4 + (long)iVar2 * 0x28;
              puVar1 = (undefined8 *)(lVar3 + 0x18);
              if (*(int *)(lVar3 + 0x10) != 1) {
                puVar1 = (undefined8 *)0x0;
              }
              local_c0 = *(undefined4 *)(puVar1 + 1);
              local_c8 = &DAT_002bc31a;
              if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
                local_c8 = (undefined4 *)*puVar1;
              }
              FUN_008c07b0(&local_78,&local_c8);
                    /* try { // try from 00c83f94 to 00c83fa3 has its CatchHandler @ 00c83ffc */
              FUN_008bee48(param_1,&local_98,&local_78);
                    /* try { // try from 00c83fa4 to 00c83fab has its CatchHandler @ 00c83ff8 */
              FUN_01096c14(&local_78);
              break;
            }
          }
        }
        piVar6 = piVar6 + 6;
      } while (piVar6 != piVar5);
    }
  }
  else {
    if (*piVar5 - 1U < 3) {
                    /* try { // try from 00c83fbc to 00c83fc3 has its CatchHandler @ 00c84070 */
      FUN_01096c14(piVar5);
    }
    piVar5[2] = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0;
    *piVar5 = 2;
  }
  FUN_006772d4(&local_88);
  return;
}

