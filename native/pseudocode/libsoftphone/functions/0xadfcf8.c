// rea decompile_all
// name: FUN_00adfcf8
// address: 0xadfcf8
// body: available
// range: 0xadfcf8-0xadff3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00adfcf8(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  int local_94;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = *(uint *)(param_1 + 0x3f0);
  if (uVar1 == 0) {
    iVar6 = 0;
  }
  else {
    lVar8 = 0;
    iVar6 = 0;
    do {
      plVar7 = *(long **)(*(long *)(param_1 + 1000) + lVar8 + 0x10);
      iVar2 = (int)plVar7[99];
      if ((iVar2 == DAT_0145ac18) &&
         ((iVar2 == 0 || (iVar2 = memcmp((void *)plVar7[0x62],DAT_0145ac10,(long)iVar2), iVar2 == 0)
          ))) {
        local_94 = FUN_00a11864(plVar7);
        if (local_94 - 3U < 4) {
          local_78 = 0;
          local_70 = "Account %{} not ready to terminate. State: %{}\n";
          local_68 = 0x2f;
                    /* try { // try from 00adfe20 to 00adfe2f has its CatchHandler @ 00adff4c */
          local_80 = (char *)((long)&local_78 + 4);
          FUN_00ae6b04(&local_80,&local_70,plVar7[0x61] + 0x58,&local_94);
          local_70 = "";
          if (local_80 != (char *)0x0) {
            local_70 = local_80;
          }
          local_68 = (undefined4)local_78;
                    /* try { // try from 00adfe48 to 00adfe4f has its CatchHandler @ 00adff48 */
          FUN_00c30fe4(&local_70);
LAB_00adfdac:
          FUN_0121c4d4(&local_80);
          iVar6 = iVar6 + 1;
        }
        else {
          lVar4 = (**(code **)(*plVar7 + 0xe8))(plVar7);
          if (lVar4 == 0) {
            lVar4 = (**(code **)(*plVar7 + 0x1a0))(plVar7);
            if ((lVar4 != 0) && (*(long **)(lVar4 + 0x10) != (long *)0x0)) {
              uVar3 = (**(code **)(**(long **)(lVar4 + 0x10) + 0x10))();
              iVar6 = iVar6 + (uVar3 & 1);
            }
          }
          else {
            lVar5 = *(long *)(lVar4 + 8);
            if (((lVar5 != 0) &&
                ((*(long *)(lVar5 + 0x1208) != 0 || (*(long *)(lVar5 + 0x1218) != 0)))) ||
               (*(char *)(lVar4 + 0x70) != '\0')) {
              local_90 = "account %{} not ready to terminate, must expire from SIPIS first\n";
              local_88 = 0x41;
              FUN_00652d10(&local_80,&local_90,plVar7[0x61] + 0x58);
              local_70 = "";
              if (local_80 != (char *)0x0) {
                local_70 = local_80;
              }
              local_68 = (undefined4)local_78;
                    /* try { // try from 00adfda4 to 00adfdab has its CatchHandler @ 00adff44 */
              FUN_00c30fe4(&local_70);
              goto LAB_00adfdac;
            }
          }
        }
      }
      lVar8 = lVar8 + 0x18;
    } while ((ulong)uVar1 * 0x18 != lVar8);
  }
  local_94 = *(int *)(param_1 + 0x400);
  if (local_94 != 0) {
    local_88 = 0x1e;
    local_90 = "and there are %{} dead agents\n";
    FUN_00652f40(&local_80,&local_90,&local_94);
    local_70 = "";
    if (local_80 != (char *)0x0) {
      local_70 = local_80;
    }
    local_68 = (undefined4)local_78;
                    /* try { // try from 00adff04 to 00adff0b has its CatchHandler @ 00adff40 */
    FUN_00c30fe4(&local_70);
    FUN_0121c4d4(&local_80);
    iVar6 = *(int *)(param_1 + 0x400) + iVar6;
  }
  return iVar6;
}

