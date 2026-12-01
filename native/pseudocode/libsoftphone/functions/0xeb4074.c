// rea decompile_all
// name: FUN_00eb4074
// address: 0xeb4074
// body: available
// range: 0xeb4074-0xeb4273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00eb4074(undefined8 param_1,undefined8 param_2,long param_3,long *param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined4 *puVar6;
  ulong uVar7;
  long *local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [16];
  void *local_78;
  char *local_70;
  undefined4 local_68;
  
  if ((int)param_4[1] == 0) {
    uVar3 = 0;
  }
  else {
    local_68 = 0xe;
    local_70 = "content-accept";
    FUN_0121c414(auStack_88,&local_70);
                    /* try { // try from 00eb40cc to 00eb40db has its CatchHandler @ 00eb42ec */
    FUN_00eb1b10(&local_78,param_2,auStack_88);
    FUN_0121c4d4(auStack_88);
    if ((int)param_4[1] != 0) {
      uVar7 = 0;
      do {
        local_a8 = &DAT_0028ce4e;
        local_a0 = 4;
                    /* try { // try from 00eb4124 to 00eb412b has its CatchHandler @ 00eb4300 */
        lVar4 = FUN_008ad5b4(*(long *)(*param_4 + uVar7 * 8) + 0x20,&local_a8);
        puVar6 = *(undefined4 **)(lVar4 + 8);
        local_90 = puVar6[-1];
        local_98 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_98 = puVar6;
        }
        local_c8 = "creator";
        local_c0 = 7;
                    /* try { // try from 00eb4158 to 00eb4187 has its CatchHandler @ 00eb4308 */
        lVar4 = FUN_008ad5b4(*(long *)(*param_4 + uVar7 * 8) + 0x20,&local_c8);
        puVar6 = *(undefined4 **)(lVar4 + 8);
        local_b8 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_b8 = puVar6;
        }
        local_b0 = puVar6[-1];
        iVar2 = FUN_00eb57dc(param_3,&local_98,&local_b8);
                    /* try { // try from 00eb4198 to 00eb419f has its CatchHandler @ 00eb4304 */
        FUN_0122b374((long)local_78 + 0x10,
                     *(undefined8 *)(*(long *)(param_3 + 0x10) + (long)iVar2 * 8));
        FUN_00eb594c();
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_4 + 1));
    }
                    /* try { // try from 00eb41b0 to 00eb41b7 has its CatchHandler @ 00eb42e8 */
    FUN_0122ba24(param_4);
                    /* try { // try from 00eb41bc to 00eb41bf has its CatchHandler @ 00eb42e4 */
    uVar3 = FUN_00eb2d1c(local_78);
                    /* try { // try from 00eb41c4 to 00eb41cb has its CatchHandler @ 00eb42e0 */
    plVar5 = operator_new(0x38);
    pvVar1 = local_78;
    local_78 = (void *)0x0;
                    /* try { // try from 00eb41d8 to 00eb41df has its CatchHandler @ 00eb42bc */
    FUN_00eafa28(plVar5,0);
    *plVar5 = (long)&PTR_FUN_013e9fd8;
                    /* try { // try from 00eb41f0 to 00eb41ff has its CatchHandler @ 00eb429c */
    FUN_0121c350(plVar5 + 4,param_2,0,0x7fffffff);
    plVar5[6] = (long)pvVar1;
    local_d0 = plVar5;
                    /* try { // try from 00eb4208 to 00eb4213 has its CatchHandler @ 00eb4274 */
    FUN_00e983e0(param_1,&local_d0);
    if (local_d0 != (long *)0x0) {
      (**(code **)(*local_d0 + 8))();
    }
    pvVar1 = local_78;
    local_d0 = (long *)0xffffffffffffffff;
    if (local_78 != (void *)0x0) {
      FUN_0122c6f4(local_78);
      operator_delete(pvVar1);
    }
  }
  return uVar3 & 1;
}

