// rea decompile_all
// name: FUN_00ac7480
// address: 0xac7480
// body: available
// range: 0xac7480-0xac769f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac7480(long param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  plVar3 = *(long **)(param_1 + 0x18);
  if (0 < (int)plVar3[1]) {
    lVar4 = 0;
    lVar5 = 0;
    do {
      lVar6 = *plVar3;
      lVar1 = lVar6 + lVar4;
      plVar3 = (long *)FUN_00906d14(*(long *)(param_1 + 0x28) + 0x358,lVar1 + 0x18);
      iVar2 = *(int *)(lVar1 + 0x10);
      if (iVar2 == 2) {
        local_90 = "AgentWithPush::failCalls: failing connected call %{}\n";
        local_88 = 0x35;
        FUN_00652d10(&local_80,&local_90,lVar1 + 0x30);
        local_70 = "";
        if (local_80 != (char *)0x0) {
          local_70 = local_80;
        }
        local_68 = local_78;
                    /* try { // try from 00ac75b4 to 00ac75bb has its CatchHandler @ 00ac76a8 */
        FUN_00c30fe4(&local_70);
        FUN_0121c4d4(&local_80);
        if (plVar3 != (long *)0x0) {
          plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3);
          local_70 = "tunnel lost";
          local_68 = 0xb;
          FUN_0121c414(&local_80,&local_70);
                    /* try { // try from 00ac7604 to 00ac760f has its CatchHandler @ 00ac76a0 */
          (**(code **)(*plVar3 + 0x118))(plVar3,&local_80);
LAB_00ac74dc:
          FUN_0121c4d4(&local_80);
        }
LAB_00ac74e4:
        *(undefined4 *)(lVar1 + 0x10) = 3;
      }
      else {
        if (iVar2 == 1) {
          local_90 = "AgentWithPush::failCalls: failing reported call %{}\n";
          local_88 = 0x34;
          FUN_00652d10(&local_80,&local_90,lVar6 + lVar4 + 0x30);
          local_70 = "";
          if (local_80 != (char *)0x0) {
            local_70 = local_80;
          }
          local_68 = local_78;
                    /* try { // try from 00ac764c to 00ac7653 has its CatchHandler @ 00ac76a4 */
          FUN_00c30fe4(&local_70);
          FUN_0121c4d4(&local_80);
          if (plVar3 != (long *)0x0) {
            plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3);
            (**(code **)(*plVar3 + 0x2b8))();
          }
          goto LAB_00ac74e4;
        }
        if (iVar2 == 0) {
          local_90 = "AgentWithPush::failCalls: failing call %{}\n";
          local_88 = 0x2b;
          FUN_00652d10(&local_80,&local_90,lVar6 + lVar4 + 0x30);
          local_70 = "";
          if (local_80 != (char *)0x0) {
            local_70 = local_80;
          }
          local_68 = local_78;
                    /* try { // try from 00ac756c to 00ac7573 has its CatchHandler @ 00ac76ac */
          FUN_00c30fe4(&local_70);
          goto LAB_00ac74dc;
        }
      }
      plVar3 = *(long **)(param_1 + 0x18);
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 0x50;
    } while (lVar5 < (int)plVar3[1]);
  }
  return;
}

