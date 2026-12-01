// rea decompile_all
// name: FUN_00b8aae0
// address: 0xb8aae0
// body: available
// range: 0xb8aae0-0xb8abef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00b8aae0(long *param_1,ulong *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  ulong *puVar5;
  ulong uVar6;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  short sStack_36;
  undefined6 local_30;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  short sStack_26;
  
  local_30 = SUB86(param_1,0);
  uStack_2a = (undefined2)((ulong)param_1 >> 0x30);
  iVar4 = FUN_00b84e38((int)param_1[1],&local_30,param_2,param_1);
  iVar2 = (int)param_1[1];
  if (iVar4 != iVar2) {
    puVar5 = (ulong *)(*param_1 + (long)iVar4 * 0x18);
    uStack_3a = (undefined2)(*param_2 >> 0x30);
    uStack_38 = (undefined2)param_2[1];
    sStack_36 = (short)(param_2[1] >> 0x10);
    uVar6 = *puVar5;
    uVar3 = puVar5[1];
    uStack_2a = (undefined2)(uVar6 >> 0x30);
    uStack_28 = (undefined2)uVar3;
    sStack_26 = (short)(uVar3 >> 0x10);
    if (((((*param_2 ^ uVar6) & 0xffffffffffff) == 0) &&
        (CONCAT22(uStack_38,uStack_3a) == CONCAT22(uStack_28,uStack_2a))) &&
       (sStack_26 == sStack_36)) goto LAB_00b8ab98;
  }
  iVar4 = iVar2;
LAB_00b8ab98:
  lVar1 = 0;
  if (iVar4 != iVar2) {
    lVar1 = *param_1 + (long)iVar4 * 0x18 + 0x10;
  }
  uStack_28 = 0xf;
  sStack_26 = 0;
  local_30 = 0x2bcc1a;
  uStack_2a = 0;
  FUN_0107f7f8(iVar4 == iVar2,&local_30,"/builds/master/acrobits/ali/src/ali_array_map.h",
               0x25d0000002f);
  return lVar1;
}

