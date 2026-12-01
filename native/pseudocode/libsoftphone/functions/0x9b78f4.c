// rea decompile_all
// name: FUN_009b78f4
// address: 0x9b78f4
// body: available
// range: 0x9b78f4-0x9b7a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b78f4(undefined8 param_1,long *param_2)

{
  undefined4 *__s2;
  long lVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  char *local_c0;
  undefined4 local_b8;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  for (lVar5 = *param_2; lVar5 != 0; lVar5 = *(long *)(lVar5 + (ulong)!bVar3 * 8)) {
    iVar2 = *(int *)(lVar5 + 0x20);
    iVar4 = iVar2;
    if (0xf < iVar2) {
      iVar4 = 0x10;
    }
    if (iVar4 == 0) {
LAB_009b793c:
      bVar3 = 0x10 < iVar2;
      if (iVar2 == 0x10) break;
    }
    else {
      __s2 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar5 + 0x18) != (undefined4 *)0x0) {
        __s2 = *(undefined4 **)(lVar5 + 0x18);
      }
      iVar4 = memcmp("authorizationUrl",__s2,(long)iVar4);
      bVar3 = iVar4 < 0;
      if (iVar4 == 0) goto LAB_009b793c;
    }
  }
  lVar1 = 0;
  if (lVar5 != 0) {
    lVar1 = lVar5 + 0x18;
  }
  local_b8 = 0x15;
  local_c0 = "this->_tree.find(key)";
  FUN_0107f7f8(lVar5 == 0,&local_c0,"/builds/master/acrobits/ali/src/ali_rb_tree_map.h",
               0x1f100000031);
  FUN_0121c350(&local_80,lVar1 + 0x10,0,0x7fffffff);
  local_88 = 0x5e;
  local_90 = 
  "?client_id=%clientId%&scope=%scope%&redirect_uri=%redirectUri%&state=CODERQ&response_type=code";
                    /* try { // try from 009b79f4 to 009b79ff has its CatchHandler @ 009b7a94 */
  FUN_0121d03c(&local_80,&local_90);
                    /* try { // try from 009b7a08 to 009b7a0f has its CatchHandler @ 009b7a90 */
  FUN_0122c3b8(&local_c0);
  local_60 = 0;
  uStack_58 = 0;
  local_70 = &DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    local_70 = local_80;
  }
  local_68 = local_78;
                    /* try { // try from 009b7a24 to 009b7a43 has its CatchHandler @ 009b7a78 */
  FUN_00bb1100(param_1,1,1,&local_70,&local_c0,param_2,&local_60);
  FUN_00805638(&local_60);
  FUN_0122c6f4(&local_c0);
  FUN_0121c4d4(&local_80);
  return;
}

