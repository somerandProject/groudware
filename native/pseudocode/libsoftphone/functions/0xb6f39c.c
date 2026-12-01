// rea decompile_all
// name: FUN_00b6f39c
// address: 0xb6f39c
// body: available
// range: 0xb6f39c-0xb6f603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6f39c(undefined8 *param_1,long *param_2,undefined4 param_3,long *param_4)

{
  undefined4 *__s2;
  undefined4 *__s1;
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined4 *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined1 auStack_a8 [16];
  undefined1 **local_98;
  undefined1 *local_90 [2];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined *local_70;
  undefined4 local_68;
  
  local_70 = &DAT_0028a274;
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  local_68 = 1;
                    /* try { // try from 00b6f3f0 to 00b6f3fb has its CatchHandler @ 00b6f610 */
  FUN_0121c414(auStack_a8,&local_70);
  local_98 = &local_80;
                    /* try { // try from 00b6f40c to 00b6f41f has its CatchHandler @ 00b6f604 */
  FUN_0121c350(local_90,auStack_a8,0,0x7fffffff);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c4d4(auStack_a8);
  iVar10 = (int)param_2[1];
  if (0 < iVar10) {
    lVar8 = 0;
    do {
      switch(param_3) {
      case 0:
        puVar6 = (undefined8 *)(*param_2 + lVar8 * 0x18);
        goto LAB_00b6f4f8;
      case 1:
        puVar6 = (undefined8 *)(*param_2 + lVar8 * 0x18);
        cVar1 = *(char *)((long)puVar6 + 0x11);
        goto LAB_00b6f4d0;
      case 2:
        puVar6 = (undefined8 *)(*param_2 + lVar8 * 0x18);
        cVar1 = *(char *)(puVar6 + 2);
LAB_00b6f4d0:
        if (cVar1 != '\0') {
LAB_00b6f4f8:
          iVar2 = (int)param_4[1];
          __s2 = &DAT_002bc31a;
          if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
            __s2 = (undefined4 *)*puVar6;
          }
          if (iVar2 != 0) {
            iVar3 = *(int *)(puVar6 + 1);
            iVar9 = 1 - iVar2;
            piVar7 = (int *)(*param_4 + (long)iVar2 * 0x10 + -8);
            do {
              __s1 = &DAT_002bc31a;
              if (*(undefined4 **)(piVar7 + -2) != (undefined4 *)0x0) {
                __s1 = *(undefined4 **)(piVar7 + -2);
              }
              if ((*piVar7 == iVar3) &&
                 ((iVar3 == 0 || (iVar4 = memcmp(__s1,__s2,(long)iVar3), iVar4 == 0)))) {
                if (-iVar9 != iVar2) goto switchD_00b6f494_default;
                break;
              }
              iVar9 = iVar9 + 1;
              piVar7 = piVar7 + -4;
            } while (iVar9 != 1);
          }
          local_b0 = *(undefined4 *)(local_98 + 1);
          local_b8 = &DAT_002bc31a;
          if ((undefined4 *)*local_98 != (undefined4 *)0x0) {
            local_b8 = (undefined4 *)*local_98;
          }
                    /* try { // try from 00b6f5a4 to 00b6f5cb has its CatchHandler @ 00b6f618 */
          local_98 = local_90;
          uVar5 = FUN_0121d03c(param_1,&local_b8);
          local_c0 = *(undefined4 *)(puVar6 + 1);
          local_c8 = &DAT_002bc31a;
          if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
            local_c8 = (undefined4 *)*puVar6;
          }
          FUN_0121d03c(uVar5,&local_c8);
          iVar10 = (int)param_2[1];
        }
        break;
      case 3:
        puVar6 = (undefined8 *)(*param_2 + lVar8 * 0x18);
        if (*(char *)(puVar6 + 2) != '\x01') goto LAB_00b6f4f8;
      }
switchD_00b6f494_default:
      lVar8 = lVar8 + 1;
    } while (lVar8 < iVar10);
  }
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(local_90);
  return;
}

