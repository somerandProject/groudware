// rea decompile_all
// name: FUN_011dee6c
// address: 0x11dee6c
// body: available
// range: 0x11dee6c-0x11df0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011dee6c(undefined1 *param_1,long *param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined4 *local_d8;
  undefined4 local_d0;
  long local_c8;
  uint local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  char *local_a8;
  uint local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  byte *local_88;
  int local_80;
  undefined4 *local_78;
  undefined4 local_70;
  undefined1 local_68 [8];
  undefined1 auStack_60 [8];
  undefined1 *local_58;
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  
  local_68[0] = 1;
  local_58 = auStack_60;
                    /* try { // try from 011deea4 to 011deeb3 has its CatchHandler @ 011df134 */
  FUN_0109c290(auStack_60,0,0);
  local_48 = auStack_50;
                    /* try { // try from 011deebc to 011deecb has its CatchHandler @ 011df124 */
  FUN_0109c290(auStack_50,0,0);
  if ((int)param_2[1] != 0) {
    if ((int)param_2[1] == 1) {
      if (*(char *)*param_2 == '\0') {
LAB_011deee8:
        uVar4 = *param_1;
        *param_1 = local_68[0];
        local_68[0] = uVar4;
        FUN_0109c0bc(param_1 + 8,auStack_60);
        FUN_0109c0bc(param_1 + 0x18,auStack_50);
        uVar8 = 1;
        goto LAB_011df0d0;
      }
    }
    else {
      local_68[0] = 0;
                    /* try { // try from 011def2c to 011defcf has its CatchHandler @ 011df10c */
      puVar6 = (undefined4 *)(**(code **)(*(long *)*param_3 + 0x10))();
      local_78 = *(undefined4 **)(puVar6 + 2);
      local_70 = *puVar6;
      if (local_78 == puVar6) {
        local_70 = 1;
      }
      iVar5 = FUN_0109c414(&local_78);
      uVar3 = *(uint *)(param_2 + 1);
      iVar2 = iVar5 + 0xe;
      if (-1 < iVar5 + 7) {
        iVar2 = iVar5 + 7;
      }
      uVar1 = iVar2 >> 3;
      if (uVar3 == uVar1 + 1) {
        if ((*(byte *)*param_2 & 0xfe) == 2) {
          local_88 = (byte *)*param_2 + 1;
          local_80 = uVar3 - 1;
          puVar6 = (undefined4 *)(**(code **)(*(long *)*param_3 + 0x10))();
          local_98 = *(undefined4 **)(puVar6 + 2);
          local_90 = *puVar6;
          if (local_98 == puVar6) {
            local_90 = 1;
          }
          uVar7 = FUN_011d567c(auStack_60,&local_88,&local_98);
          if ((uVar7 & 1) != 0) {
                    /* try { // try from 011defe4 to 011defef has its CatchHandler @ 011df104 */
            FUN_0109c290(auStack_50,*(char *)*param_2 != '\x02',0);
                    /* try { // try from 011deffc to 011df003 has its CatchHandler @ 011df10c */
            uVar7 = (**(code **)(*(long *)*param_3 + 0x40))((long *)*param_3,local_68);
LAB_011df0c8:
            if ((uVar7 & 1) != 0) goto LAB_011deee8;
          }
        }
      }
      else if ((uVar3 == (uVar1 << 1 | 1)) && (*(char *)*param_2 == '\x04')) {
        local_a8 = (char *)*param_2 + 1;
        local_a0 = uVar1;
                    /* try { // try from 011df040 to 011df06b has its CatchHandler @ 011df108 */
        puVar6 = (undefined4 *)(**(code **)(*(long *)*param_3 + 0x10))();
        local_b8 = *(undefined4 **)(puVar6 + 2);
        local_b0 = *puVar6;
        if (local_b8 == puVar6) {
          local_b0 = 1;
        }
        uVar7 = FUN_011d567c(auStack_60,&local_a8,&local_b8);
        if ((uVar7 & 1) != 0) {
          local_c8 = *param_2 + (long)(int)((int)param_2[1] + ~uVar1) + 1;
          local_c0 = uVar1;
                    /* try { // try from 011df09c to 011df0c7 has its CatchHandler @ 011df100 */
          puVar6 = (undefined4 *)(**(code **)(*(long *)*param_3 + 0x10))();
          local_d8 = *(undefined4 **)(puVar6 + 2);
          local_d0 = *puVar6;
          if (local_d8 == puVar6) {
            local_d0 = 1;
          }
          uVar7 = FUN_011d567c(auStack_50,&local_c8,&local_d8);
          goto LAB_011df0c8;
        }
      }
    }
  }
  uVar8 = 0;
LAB_011df0d0:
  FUN_0109c34c(auStack_50);
  FUN_0109c34c(auStack_60);
  return uVar8;
}

