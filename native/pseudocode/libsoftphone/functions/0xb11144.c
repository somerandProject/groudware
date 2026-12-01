// rea decompile_all
// name: FUN_00b11144
// address: 0xb11144
// body: available
// range: 0xb11144-0xb112ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b11144(long param_1,long param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  long lVar7;
  undefined4 *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined **local_98;
  undefined4 *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_38;
  
  lVar7 = *(long *)(param_1 + 0x1348);
  if (lVar7 != 0) {
    local_90 = (undefined4 *)((long)&local_88 + 4);
    uVar4 = *(undefined4 *)(param_2 + 0x10);
    local_88 = 0;
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 8) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_2 + 8);
    }
    local_98 = &PTR_LAB_013f3fc8;
                    /* try { // try from 00b111a4 to 00b111ab has its CatchHandler @ 00b11338 */
    FUN_009f4ea0(&local_38,param_1 + 0xb8);
    local_a8 = (undefined1 *)((long)&uStack_a0 + 4);
    local_68 = local_38[-1];
    local_70 = &DAT_002bc31a;
    if (local_38 != (undefined4 *)0x0) {
      local_70 = local_38;
    }
    uStack_a0 = 0;
    pcVar6 = (code *)**(long **)(lVar7 + 0x40);
    uVar3 = (*(long **)(lVar7 + 0x40))[1];
    plVar1 = (long *)(lVar7 + ((long)uVar3 >> 1));
    if ((uVar3 & 1) != 0) {
      pcVar6 = *(code **)(pcVar6 + *plVar1);
    }
    local_78 = 0;
                    /* try { // try from 00b111fc to 00b1120f has its CatchHandler @ 00b112fc */
    local_80 = local_a8;
    local_60 = puVar2;
    local_58 = uVar4;
    (*pcVar6)(plVar1,&local_98,&local_60,&local_70,&local_80);
    FUN_0121c4d4(&local_a8);
    if (local_38[-1] != 0) {
      iVar5 = FUN_013a0a00(0xffffffff,local_38 + -2);
      if (iVar5 == 1) {
        operator_delete__(local_38 + -2);
      }
    }
    if ((int)local_88 != 0) {
      local_b0 = 0xd;
      local_b8 = "Authorization";
                    /* try { // try from 00b11260 to 00b1126f has its CatchHandler @ 00b112f8 */
      lVar7 = FUN_00b188c8(param_2,&local_b8,0);
      if (lVar7 == 0) {
        local_c8 = "Authorization";
        local_c0 = 0xd;
        local_d8 = &DAT_002bc31a;
        if (local_90 != (undefined4 *)0x0) {
          local_d8 = local_90;
        }
        local_d0 = (int)local_88;
                    /* try { // try from 00b112b0 to 00b112bf has its CatchHandler @ 00b112f0 */
        FUN_00b11358(param_2,&local_c8,&local_d8);
      }
      else {
                    /* try { // try from 00b1127c to 00b11287 has its CatchHandler @ 00b112f4 */
        FUN_0121cbc8(lVar7 + 0x10,&local_90,0,0x7fffffff);
      }
    }
    local_98 = &PTR_LAB_013f3fc8;
    FUN_0121c4d4(&local_90);
  }
  return;
}

