// rea decompile_all
// name: FUN_011451c0
// address: 0x11451c0
// body: available
// range: 0x11451c0-0x11454b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01145400) */
/* WARNING: Removing unreachable block (ram,0x01145414) */
/* WARNING: Removing unreachable block (ram,0x0114541c) */
/* WARNING: Removing unreachable block (ram,0x01145424) */
/* WARNING: Removing unreachable block (ram,0x01145438) */
/* WARNING: Removing unreachable block (ram,0x01145440) */
/* WARNING: Removing unreachable block (ram,0x01145448) */
/* WARNING: Removing unreachable block (ram,0x0114545c) */

void FUN_011451c0(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  void *pvVar9;
  long lVar10;
  ulong uVar11;
  long local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  local_78 = 0x15;
  local_80 = "IdenticalDestinations";
  lVar3 = FUN_0081a9b4(param_2 + 0x10,&local_80);
  if (*(int *)(*(long *)(param_1 + 0x10) + 8) != 0) {
    lVar10 = 0;
    uVar11 = 0;
    do {
      local_70 = "Destination";
      local_68 = 0xb;
      local_88 = FUN_0121b4a8(&local_70);
                    /* try { // try from 01145274 to 0114527f has its CatchHandler @ 01145570 */
      lVar4 = FUN_0122afdc(lVar3 + 0x10,&local_88);
      puVar1 = (undefined8 *)(**(long **)(param_1 + 0x10) + lVar10);
      pcVar8 = (char *)*puVar1;
      local_68 = *(undefined4 *)(puVar1 + 1);
      local_70 = "";
      if (pcVar8 != (char *)0x0) {
        local_70 = pcVar8;
      }
                    /* try { // try from 011452a8 to 011452af has its CatchHandler @ 0114556c */
      uVar5 = FUN_0121b4a8(&local_70);
      lVar4 = lVar4 + 0x20;
      local_70 = "host-name";
      local_68 = 9;
                    /* try { // try from 011452cc to 011452d7 has its CatchHandler @ 01145538 */
      lVar6 = FUN_008ad5b4(lVar4,&local_70);
      lVar7 = *(long *)(lVar6 + 8);
      *(undefined8 *)(lVar6 + 8) = uVar5;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar9 = (void *)(lVar7 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar2 == 1) {
          operator_delete__(pvVar9);
        }
      }
      lVar6 = **(long **)(param_1 + 0x10) + lVar10;
      pcVar8 = *(char **)(lVar6 + 0x10);
      local_68 = *(undefined4 *)(lVar6 + 0x18);
      local_70 = "";
      if (pcVar8 != (char *)0x0) {
        local_70 = pcVar8;
      }
                    /* try { // try from 0114532c to 01145333 has its CatchHandler @ 0114552c */
      uVar5 = FUN_0121b4a8(&local_70);
      local_68 = 4;
      local_70 = "host";
                    /* try { // try from 01145348 to 01145353 has its CatchHandler @ 011454f8 */
      lVar6 = FUN_008ad5b4(lVar4,&local_70);
      lVar7 = *(long *)(lVar6 + 8);
      *(undefined8 *)(lVar6 + 8) = uVar5;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar9 = (void *)(lVar7 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar2 == 1) {
          operator_delete__(pvVar9);
        }
      }
      lVar6 = **(long **)(param_1 + 0x10) + lVar10;
      pcVar8 = *(char **)(lVar6 + 0x20);
      local_68 = *(undefined4 *)(lVar6 + 0x28);
      local_70 = "";
      if (pcVar8 != (char *)0x0) {
        local_70 = pcVar8;
      }
                    /* try { // try from 011453a8 to 011453af has its CatchHandler @ 011454ec */
      uVar5 = FUN_0121b4a8(&local_70);
      local_70 = "port";
      local_68 = 4;
                    /* try { // try from 011453bc to 011453c7 has its CatchHandler @ 011454b4 */
      lVar4 = FUN_008ad5b4(lVar4,&local_70);
      lVar6 = *(long *)(lVar4 + 8);
      *(undefined8 *)(lVar4 + 8) = uVar5;
      if (*(int *)(lVar6 + -4) != 0) {
        pvVar9 = (void *)(lVar6 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar2 == 1) {
          operator_delete__(pvVar9);
        }
      }
      if (*(int *)(local_88 + -4) != 0) {
        pvVar9 = (void *)(local_88 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar2 == 1) {
          operator_delete__(pvVar9);
        }
      }
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 0x30;
    } while (uVar11 != *(uint *)(*(long *)(param_1 + 0x10) + 8));
  }
  return;
}

