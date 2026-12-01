// rea decompile_all
// name: FUN_00b23e98
// address: 0xb23e98
// body: available
// range: 0xb23e98-0xb24073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b23e98(undefined8 *param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  uint *puVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  char *local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined7 uStack_68;
  byte local_61;
  
  lVar4 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  if ((int)lVar4 != 0) {
    lVar4 = (long)(int)lVar4 * 0x18;
    pcVar5 = (char *)(*param_2 + 0x17);
    uVar6 = *param_2 + 7;
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\x04') {
        uStack_6c = 0;
        uStack_68 = 0;
        local_61 = 3;
        local_78 = "null";
        local_70 = 4;
                    /* try { // try from 00b23f34 to 00b23f3f has its CatchHandler @ 00b2408c */
        FUN_00b246f0(param_1,&local_78);
LAB_00b24030:
        if (local_61 < 0x28) {
          if (local_61 == 5) {
            FUN_0121c8d0(&local_78);
          }
          else if (local_61 == 0) {
            FUN_0121c4d4(&local_78);
          }
        }
      }
      else {
        puVar3 = (uint *)(uVar6 & 0xfffffffffffffff8);
        if ((cVar1 == '\0') && (puVar3 != (uint *)0x0)) {
          local_78 = (char *)0x0;
          local_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          local_61 = 0;
                    /* try { // try from 00b23f58 to 00b23f67 has its CatchHandler @ 00b24080 */
          FUN_0121c350(&local_78,puVar3,0,0x7fffffff);
                    /* try { // try from 00b23f68 to 00b23f73 has its CatchHandler @ 00b24088 */
          FUN_00b246f0(param_1,&local_78);
          goto LAB_00b24030;
        }
        if ((cVar1 == '\x01') && (puVar3 != (uint *)0x0)) {
          local_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          local_61 = 0x16;
          local_78 = (char *)(ulong)*puVar3;
                    /* try { // try from 00b23f98 to 00b23fa3 has its CatchHandler @ 00b2407c */
          FUN_00b246f0(param_1,&local_78);
          goto LAB_00b24030;
        }
        if ((cVar1 == '\x02') && (puVar3 != (uint *)0x0)) {
          local_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          local_61 = 0x24;
          local_78 = *(char **)puVar3;
                    /* try { // try from 00b23fd0 to 00b23fdb has its CatchHandler @ 00b24078 */
          FUN_00b246f0(param_1,&local_78);
          goto LAB_00b24030;
        }
        if ((cVar1 == '\x03') && (puVar3 != (uint *)0x0)) {
          bVar2 = (char)*puVar3 != '\0';
          uStack_6c = 0;
          uStack_68 = 0;
          local_78 = "false";
          if (bVar2) {
            local_78 = "true";
          }
          local_70 = 4;
          if (!bVar2) {
            local_70 = 5;
          }
          local_61 = 3;
                    /* try { // try from 00b24024 to 00b2402f has its CatchHandler @ 00b24074 */
          FUN_00b246f0(param_1,&local_78);
          goto LAB_00b24030;
        }
      }
      lVar4 = lVar4 + -0x18;
      pcVar5 = pcVar5 + 0x18;
      uVar6 = uVar6 + 0x18;
    } while (lVar4 != 0);
  }
  return;
}

