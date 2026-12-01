// rea decompile_all
// name: FUN_00f24c74
// address: 0xf24c74
// body: available
// range: 0xf24c74-0xf25087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f24c74(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  size_t sVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  byte local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  undefined1 auStack_38 [8];
  
  FUN_00f7c49c(auStack_38,param_1 + 0x10);
  lVar5 = *(long *)(param_1 + 0x120);
  if (lVar5 == 0) {
                    /* try { // try from 00f24ca0 to 00f24ca7 has its CatchHandler @ 00f25100 */
    puVar2 = operator_new(0x18);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *(undefined8 **)(param_1 + 0x120) = puVar2;
    if (*(long *)(param_1 + 0x40) != 0) {
                    /* try { // try from 00f24cc4 to 00f24cd7 has its CatchHandler @ 00f250fc */
      FUN_00f2511c(local_68,param_1 + 0x60,&DAT_00271aca);
      puVar1 = PTR_DAT_0141b878;
      sVar3 = strlen(PTR_DAT_0141b878);
                    /* try { // try from 00f24cf0 to 00f24cfb has its CatchHandler @ 00f250e4 */
      puVar4 = (ulong *)FUN_00f1cf34(local_68,puVar1,sVar3);
      local_40 = (void *)puVar4[2];
      uStack_48 = puVar4[1];
      local_50 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      puVar4 = (ulong *)puVar2[1];
      if (puVar4 < (ulong *)puVar2[2]) {
        puVar4[2] = (ulong)local_40;
        puVar4[1] = uStack_48;
        *puVar4 = local_50;
        uStack_48 = 0;
        local_40 = (void *)0x0;
        local_50 = 0;
        puVar2[1] = puVar4 + 3;
      }
      else {
                    /* try { // try from 00f24d4c to 00f24d57 has its CatchHandler @ 00f25098 */
        FUN_00f23704(puVar2,&local_50);
        if ((local_50 & 1) != 0) {
          operator_delete(local_40);
        }
      }
      if ((local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      lVar5 = *(long *)(param_1 + 0x120);
                    /* try { // try from 00f24d7c to 00f24d8f has its CatchHandler @ 00f250e0 */
      FUN_00f2511c(local_68,param_1 + 0x60,&DAT_00271aca);
      puVar1 = PTR_DAT_0141b870;
      sVar3 = strlen(PTR_DAT_0141b870);
                    /* try { // try from 00f24da8 to 00f24db3 has its CatchHandler @ 00f250d0 */
      puVar4 = (ulong *)FUN_00f1cf34(local_68,puVar1,sVar3);
      local_40 = (void *)puVar4[2];
      uStack_48 = puVar4[1];
      local_50 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      puVar4 = *(ulong **)(lVar5 + 8);
      if (puVar4 < *(ulong **)(lVar5 + 0x10)) {
        puVar4[2] = (ulong)local_40;
        puVar4[1] = uStack_48;
        *puVar4 = local_50;
        uStack_48 = 0;
        local_40 = (void *)0x0;
        local_50 = 0;
        *(ulong **)(lVar5 + 8) = puVar4 + 3;
      }
      else {
                    /* try { // try from 00f24e04 to 00f24e0f has its CatchHandler @ 00f25094 */
        FUN_00f23704(lVar5,&local_50);
        if ((local_50 & 1) != 0) {
          operator_delete(local_40);
        }
      }
      if ((local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
    }
    if (*(long *)(param_1 + 0x28) != 0) {
      lVar6 = *(long *)(param_1 + 0x120);
      lVar5 = param_1 + 0x60;
                    /* try { // try from 00f24e40 to 00f24e53 has its CatchHandler @ 00f250cc */
      FUN_00f2511c(local_68,lVar5,&DAT_00271aca);
      puVar1 = PTR_DAT_0141b890;
      sVar3 = strlen(PTR_DAT_0141b890);
                    /* try { // try from 00f24e6c to 00f24e77 has its CatchHandler @ 00f250c8 */
      puVar4 = (ulong *)FUN_00f1cf34(local_68,puVar1,sVar3);
      local_40 = (void *)puVar4[2];
      uStack_48 = puVar4[1];
      local_50 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      puVar4 = *(ulong **)(lVar6 + 8);
      if (puVar4 < *(ulong **)(lVar6 + 0x10)) {
        puVar4[2] = (ulong)local_40;
        puVar4[1] = uStack_48;
        *puVar4 = local_50;
        uStack_48 = 0;
        local_40 = (void *)0x0;
        local_50 = 0;
        *(ulong **)(lVar6 + 8) = puVar4 + 3;
      }
      else {
                    /* try { // try from 00f24ec8 to 00f24ed3 has its CatchHandler @ 00f25090 */
        FUN_00f23704(lVar6,&local_50);
        if ((local_50 & 1) != 0) {
          operator_delete(local_40);
        }
      }
      if ((local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      lVar6 = *(long *)(param_1 + 0x120);
                    /* try { // try from 00f24ef8 to 00f24f0b has its CatchHandler @ 00f250c4 */
      FUN_00f2511c(local_68,lVar5,&DAT_00271aca);
      puVar1 = PTR_DAT_0141b880;
      sVar3 = strlen(PTR_DAT_0141b880);
                    /* try { // try from 00f24f24 to 00f24f2f has its CatchHandler @ 00f250c0 */
      puVar4 = (ulong *)FUN_00f1cf34(local_68,puVar1,sVar3);
      local_40 = (void *)puVar4[2];
      uStack_48 = puVar4[1];
      local_50 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      puVar4 = *(ulong **)(lVar6 + 8);
      if (puVar4 < *(ulong **)(lVar6 + 0x10)) {
        puVar4[2] = (ulong)local_40;
        puVar4[1] = uStack_48;
        *puVar4 = local_50;
        uStack_48 = 0;
        local_40 = (void *)0x0;
        local_50 = 0;
        *(ulong **)(lVar6 + 8) = puVar4 + 3;
      }
      else {
                    /* try { // try from 00f24f80 to 00f24f8b has its CatchHandler @ 00f2508c */
        FUN_00f23704(lVar6,&local_50);
        if ((local_50 & 1) != 0) {
          operator_delete(local_40);
        }
      }
      if ((local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      lVar6 = *(long *)(param_1 + 0x120);
                    /* try { // try from 00f24fb0 to 00f24fc3 has its CatchHandler @ 00f250bc */
      FUN_00f2511c(local_68,lVar5,&DAT_00271aca);
      puVar1 = PTR_DAT_0141b888;
      sVar3 = strlen(PTR_DAT_0141b888);
                    /* try { // try from 00f24fdc to 00f24fe7 has its CatchHandler @ 00f250b8 */
      puVar4 = (ulong *)FUN_00f1cf34(local_68,puVar1,sVar3);
      local_40 = (void *)puVar4[2];
      uStack_48 = puVar4[1];
      local_50 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      puVar4 = *(ulong **)(lVar6 + 8);
      if (puVar4 < *(ulong **)(lVar6 + 0x10)) {
        puVar4[2] = (ulong)local_40;
        puVar4[1] = uStack_48;
        *puVar4 = local_50;
        uStack_48 = 0;
        local_40 = (void *)0x0;
        local_50 = 0;
        *(ulong **)(lVar6 + 8) = puVar4 + 3;
      }
      else {
                    /* try { // try from 00f25038 to 00f25043 has its CatchHandler @ 00f25088 */
        FUN_00f23704(lVar6,&local_50);
        if ((local_50 & 1) != 0) {
          operator_delete(local_40);
        }
      }
      if ((local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
    }
    lVar5 = *(long *)(param_1 + 0x120);
  }
  FUN_00f7c4a8(auStack_38);
  return lVar5;
}

