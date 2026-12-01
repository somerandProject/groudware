// rea decompile_all
// name: FUN_00a2b008
// address: 0xa2b008
// body: available
// range: 0xa2b008-0xa2b4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2b008(long param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  int local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined6 local_64;
  undefined2 uStack_5e;
  undefined6 uStack_5c;
  char *local_50;
  int local_48;
  char *local_40;
  undefined8 uStack_38;
  
  FUN_00a2bcbc(auStack_80,param_2);
                    /* try { // try from 00a2b034 to 00a2b03f has its CatchHandler @ 00a2b558 */
  FUN_00a2bcbc(auStack_90,param_3);
  local_48 = 0x36;
  local_50 = "updateFileTransferEventForStateTransition: %{} -> %{}\n";
                    /* try { // try from 00a2b054 to 00a2b067 has its CatchHandler @ 00a2b548 */
  FUN_0064e380(&local_40,&local_50,auStack_80,auStack_90);
  pcVar3 = "";
  if (local_40 != (char *)0x0) {
    pcVar3 = local_40;
  }
  local_70 = (int)pcVar3;
  uStack_6c = (undefined4)((ulong)pcVar3 >> 0x20);
  local_68 = (undefined4)uStack_38;
                    /* try { // try from 00a2b088 to 00a2b08f has its CatchHandler @ 00a2b538 */
  FUN_00c30fe4(&local_70);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_80);
  if (param_2 == param_3) {
    return;
  }
  if (param_2 - 7U < 3) {
    switch(param_3) {
    case 3:
      pcVar3 = (char *)((ulong)&local_70 | 4);
      local_64 = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      uStack_6c = 0;
      local_68 = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_38 = 0x12;
      local_40 = "fileTransferResult";
      local_70 = 1;
                    /* try { // try from 00a2b180 to 00a2b18b has its CatchHandler @ 00a2b520 */
      FUN_0104f834(&local_70,1);
      break;
    default:
      pcVar3 = (char *)((ulong)&local_70 | 4);
      local_64 = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      uStack_6c = 0;
      local_68 = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_38 = 0x12;
      local_40 = "fileTransferResult";
      local_70 = 1;
                    /* try { // try from 00a2b48c to 00a2b497 has its CatchHandler @ 00a2b4e8 */
      FUN_0104f834(&local_70,2);
      break;
    case 5:
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      if (*(char *)(param_1 + 0x38) == '\0') {
        uVar1 = 2;
      }
      else {
        uVar1 = 4;
      }
      goto LAB_00a2b4d0;
    case 7:
    case 9:
      goto switchD_00a2b0e8_caseD_4;
    case 10:
      pcVar3 = (char *)((ulong)&local_70 | 4);
      local_64 = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      uStack_6c = 0;
      local_68 = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_38 = 0x12;
      local_40 = "fileTransferResult";
      local_70 = 1;
                    /* try { // try from 00a2b314 to 00a2b31f has its CatchHandler @ 00a2b50c */
      FUN_0104f834(&local_70,4);
      break;
    case 0xb:
      local_64 = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      uStack_6c = 0;
      local_68 = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_38 = 0x12;
      local_40 = "fileTransferResult";
      local_70 = 1;
                    /* try { // try from 00a2b354 to 00a2b35f has its CatchHandler @ 00a2b4f8 */
      FUN_0104f834(&local_70,2);
      local_48 = local_70 + -1;
      local_50 = (char *)((ulong)&local_70 | 4);
      FUN_006b67d8(uVar2,&local_40,&local_50);
      FUN_00a2c0d4(param_1);
      return;
    case 0xc:
      pcVar3 = (char *)((ulong)&local_70 | 4);
      local_64 = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      uStack_6c = 0;
      local_68 = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_38 = 0x12;
      local_40 = "fileTransferResult";
      local_70 = 1;
                    /* try { // try from 00a2b3bc to 00a2b3c7 has its CatchHandler @ 00a2b4f4 */
      FUN_0104f834(&local_70,2);
      break;
    case 0xe:
      pcVar3 = (char *)((ulong)&local_70 | 4);
      local_64 = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      uStack_6c = 0;
      local_68 = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_38 = 0x12;
      local_40 = "fileTransferResult";
      local_70 = 1;
                    /* try { // try from 00a2b3fc to 00a2b407 has its CatchHandler @ 00a2b4f0 */
      FUN_0104f834(&local_70,0x100);
      break;
    case 0xf:
      uVar2 = FUN_00bb8570();
      FUN_0090e3d8(uVar2,*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x20));
      pcVar3 = (char *)((ulong)&local_70 | 4);
      local_64 = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      uStack_6c = 0;
      local_68 = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_38 = 0x12;
      local_40 = "fileTransferResult";
      local_70 = 1;
                    /* try { // try from 00a2b44c to 00a2b457 has its CatchHandler @ 00a2b4ec */
      FUN_0104f834(&local_70,0x800);
    }
  }
  else if (param_2 - 1U < 2) {
    switch(param_3) {
    case 3:
      pcVar3 = (char *)((ulong)&local_70 | 4);
      local_64 = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      uStack_6c = 0;
      local_68 = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_38 = 0x12;
      local_40 = "fileTransferResult";
      local_70 = 1;
                    /* try { // try from 00a2b11c to 00a2b127 has its CatchHandler @ 00a2b524 */
      FUN_0104f834(&local_70,1);
      break;
    default:
      goto switchD_00a2b0e8_caseD_4;
    case 5:
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      if (*(char *)(param_1 + 0x38) == '\0') {
        uVar1 = 0x20;
      }
      else {
        uVar1 = 0x40;
      }
LAB_00a2b4d0:
      FUN_00a2b5a4(uVar2,uVar1);
      return;
    case 6:
      pcVar3 = (char *)((ulong)&local_70 | 4);
      local_64 = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      uStack_6c = 0;
      local_68 = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_38 = 0x12;
      local_40 = "fileTransferResult";
      local_70 = 1;
                    /* try { // try from 00a2b22c to 00a2b237 has its CatchHandler @ 00a2b518 */
      FUN_0104f834(&local_70,8);
      break;
    case 0xc:
      pcVar3 = (char *)((ulong)&local_70 | 4);
      local_64 = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      uStack_6c = 0;
      local_68 = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_38 = 0x12;
      local_40 = "fileTransferResult";
      local_70 = 1;
                    /* try { // try from 00a2b26c to 00a2b277 has its CatchHandler @ 00a2b514 */
      FUN_0104f834(&local_70,0x80);
      break;
    case 0xd:
      pcVar3 = (char *)((ulong)&local_70 | 4);
      local_64 = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      uStack_6c = 0;
      local_68 = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_38 = 0x12;
      local_40 = "fileTransferResult";
      local_70 = 1;
                    /* try { // try from 00a2b2ac to 00a2b2b7 has its CatchHandler @ 00a2b510 */
      FUN_0104f834(&local_70,0x80);
    }
  }
  else {
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 4) {
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      if (*(char *)(param_1 + 0x38) == '\0') {
        uVar1 = 0x400;
      }
      else {
        uVar1 = 0x200;
      }
      goto LAB_00a2b4d0;
    }
    if (param_3 != 5) {
      return;
    }
    pcVar3 = (char *)((ulong)&local_70 | 4);
    local_64 = 0;
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    uStack_6c = 0;
    local_68 = 0;
    uStack_5e = 0;
    uStack_5c = 0;
    uStack_38 = 0x12;
    local_40 = "fileTransferResult";
    local_70 = 1;
                    /* try { // try from 00a2b1d8 to 00a2b1e3 has its CatchHandler @ 00a2b51c */
    FUN_0104f834(&local_70,0x10);
  }
  local_48 = local_70 + -1;
  local_50 = pcVar3;
  FUN_006b67d8(uVar2,&local_40,&local_50);
switchD_00a2b0e8_caseD_4:
  return;
}

