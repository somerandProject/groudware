// rea decompile_all
// name: FUN_00b14fe8
// address: 0xb14fe8
// body: available
// range: 0xb14fe8-0xb15163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b14fe8(long param_1,undefined8 param_2)

{
  char *pcVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined **local_70;
  long lStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined3 uStack_4c;
  long *local_48;
  char *local_40;
  undefined4 local_38;
  
  if ((*(long *)(param_1 + 0x1208) == 0) &&
     ((*(int *)(param_1 + 0x294) == 4 || (*(int *)(param_1 + 0x294) == 1)))) {
    local_38 = 8;
    local_40 = "Modified";
    lVar2 = FUN_00b18974(param_2,&local_40,0);
    if (lVar2 == 0) {
      return 0;
    }
    if (*(int *)(lVar2 + 0x18) == 1) {
      pcVar1 = "";
      if (*(char **)(lVar2 + 0x10) != (char *)0x0) {
        pcVar1 = *(char **)(lVar2 + 0x10);
      }
      if (*pcVar1 == '1') {
        puVar3 = operator_new(0x58);
        puVar3[8] = 0;
        puVar3[9] = 0;
        puVar3[10] = 0;
        *(undefined1 *)((long)puVar3 + 0x44) = 0;
        puVar3[1] = 0;
        *puVar3 = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        puVar3[5] = 0;
        puVar3[4] = 0;
        puVar3[7] = 0;
        puVar3[6] = 0;
        puVar3[7] = (undefined1 *)((long)puVar3 + 0x44);
        FUN_00b14d24(param_1 + 0x1208,puVar3);
        local_50 = 0;
        uStack_4c = 0;
        local_70 = &PTR_LAB_013d98c8;
        local_60 = &LAB_00b14db4;
        uStack_58 = 0;
        lStack_68 = param_1;
        local_48 = (long *)&local_70;
                    /* try { // try from 00b150f4 to 00b150ff has its CatchHandler @ 00b15168 */
        uVar4 = FUN_00b1c2fc(*(undefined8 *)(param_1 + 0x1208),param_1 + 0xb8,&local_70);
        if (local_48 != (long *)0x0) {
                    /* try { // try from 00b15114 to 00b1511b has its CatchHandler @ 00b15164 */
          (**(code **)(*local_48 + 0x18))(local_48,&local_70);
          local_48 = (long *)0x0;
        }
        if ((uVar4 & 1) != 0) {
          lVar2 = *(long *)(param_1 + 0x1208);
          uVar5 = FUN_012374b4();
          *(undefined8 *)(param_1 + 0x1318) = uVar5;
          FUN_0121cbc8(param_1 + 0x1320,lVar2 + 0x38,0,0x7fffffff);
          return 1;
        }
        FUN_00b14d24(param_1 + 0x1208,0);
      }
    }
  }
  return 0;
}

