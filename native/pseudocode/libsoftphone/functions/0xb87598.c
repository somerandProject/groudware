// rea decompile_all
// name: FUN_00b87598
// address: 0xb87598
// body: available
// range: 0xb87598-0xb87877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b87598(long *param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  long lVar6;
  undefined *local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined7 uStack_68;
  char local_61;
  
  lVar6 = *param_1;
  local_78 = &DAT_002a59bd;
  local_70 = 4;
  iVar2 = FUN_0070c664(lVar6,&local_78);
  if (iVar2 != *(int *)(lVar6 + 8)) {
    param_1 = (long *)*param_1;
    local_78 = &DAT_002a59bd;
    local_70 = 4;
    iVar2 = FUN_0070c664(param_1,&local_78);
    piVar1 = &DAT_0148bbe8;
    if (iVar2 != (int)param_1[1]) {
      piVar1 = (int *)(*param_1 + (long)iVar2 * 0x28 + 0x10);
    }
    if (*piVar1 != 2) {
      return 0;
    }
    if (piVar1[4] != 0) {
      lVar6 = (long)piVar1[4] * 0x18;
      puVar5 = (ulong *)(*(long *)(piVar1 + 2) + 8);
      do {
        uVar3 = 0;
        switch((int)puVar5[-1]) {
        case 1:
          local_78 = (undefined *)0x0;
          local_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          local_61 = '\0';
          FUN_0121c350(&local_78,puVar5,0,0x7fffffff);
          iVar2 = (int)param_2[1];
          if (iVar2 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00b876dc to 00b876eb has its CatchHandler @ 00b87884 */
            FUN_00b87e8c(param_2,(long)iVar2,0,&local_78);
          }
          else {
            puVar4 = (undefined8 *)(*param_2 + (long)iVar2 * 0x18);
            *puVar4 = 0;
            puVar4[1] = 0;
            *(undefined8 *)((long)puVar4 + 0xf) = 0;
            *(undefined1 *)((long)puVar4 + 0x17) = 4;
                    /* try { // try from 00b877c0 to 00b877c7 has its CatchHandler @ 00b87884 */
            FUN_00b28250(puVar4,&local_78);
LAB_00b87834:
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          }
          break;
        default:
          goto switchD_00b876ac_caseD_2;
        case 4:
          local_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          local_61 = '\x03';
          local_78 = (undefined *)(ulong)((char)*puVar5 != '\0');
          iVar2 = (int)param_2[1];
          if (iVar2 != *(int *)((long)param_2 + 0xc)) {
            puVar4 = (undefined8 *)(*param_2 + (long)iVar2 * 0x18);
            *puVar4 = 0;
            puVar4[1] = 0;
            *(undefined8 *)((long)puVar4 + 0xf) = 0;
            *(undefined1 *)((long)puVar4 + 0x17) = 4;
                    /* try { // try from 00b877e4 to 00b877eb has its CatchHandler @ 00b87880 */
            FUN_00b28250(puVar4,&local_78);
            goto LAB_00b87834;
          }
                    /* try { // try from 00b87720 to 00b8772f has its CatchHandler @ 00b87880 */
          FUN_00b87e8c(param_2,(long)iVar2,0,&local_78);
          break;
        case 5:
          local_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          local_61 = '\x01';
          local_78 = (undefined *)(*puVar5 & 0xffffffff);
          iVar2 = (int)param_2[1];
          if (iVar2 != *(int *)((long)param_2 + 0xc)) {
            puVar4 = (undefined8 *)(*param_2 + (long)iVar2 * 0x18);
            *puVar4 = 0;
            puVar4[1] = 0;
            *(undefined8 *)((long)puVar4 + 0xf) = 0;
            *(undefined1 *)((long)puVar4 + 0x17) = 4;
                    /* try { // try from 00b87808 to 00b8780f has its CatchHandler @ 00b8787c */
            FUN_00b28250(puVar4,&local_78);
            goto LAB_00b87834;
          }
                    /* try { // try from 00b87758 to 00b87767 has its CatchHandler @ 00b8787c */
          FUN_00b87e8c(param_2,(long)iVar2,0,&local_78);
          break;
        case 6:
          local_78 = (undefined *)*puVar5;
          local_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          local_61 = '\x02';
          iVar2 = (int)param_2[1];
          if (iVar2 != *(int *)((long)param_2 + 0xc)) {
            puVar4 = (undefined8 *)(*param_2 + (long)iVar2 * 0x18);
            *puVar4 = 0;
            puVar4[1] = 0;
            *(undefined8 *)((long)puVar4 + 0xf) = 0;
            *(undefined1 *)((long)puVar4 + 0x17) = 4;
                    /* try { // try from 00b8782c to 00b87833 has its CatchHandler @ 00b87878 */
            FUN_00b28250(puVar4,&local_78);
            goto LAB_00b87834;
          }
                    /* try { // try from 00b87794 to 00b877a3 has its CatchHandler @ 00b87878 */
          FUN_00b87e8c(param_2,(long)iVar2,0,&local_78);
        }
        if (local_61 == '\0') {
          FUN_0121c4d4(&local_78);
        }
        lVar6 = lVar6 + -0x18;
        puVar5 = puVar5 + 3;
      } while (lVar6 != 0);
    }
  }
  uVar3 = 1;
switchD_00b876ac_caseD_2:
  return uVar3;
}

