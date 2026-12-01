// rea decompile_all
// name: FUN_00ecb60c
// address: 0xecb60c
// body: available
// range: 0xecb60c-0xecbcdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ecba38) */
/* WARNING: Removing unreachable block (ram,0x00ecba54) */
/* WARNING: Removing unreachable block (ram,0x00ecba60) */
/* WARNING: Removing unreachable block (ram,0x00ecba68) */
/* WARNING: Removing unreachable block (ram,0x00ecba84) */
/* WARNING: Removing unreachable block (ram,0x00ecba90) */
/* WARNING: Removing unreachable block (ram,0x00ecba98) */
/* WARNING: Removing unreachable block (ram,0x00ecbab0) */
/* WARNING: Removing unreachable block (ram,0x00ecbc04) */
/* WARNING: Removing unreachable block (ram,0x00ecbc20) */
/* WARNING: Removing unreachable block (ram,0x00ecbc2c) */
/* WARNING: Removing unreachable block (ram,0x00ecbc34) */
/* WARNING: Removing unreachable block (ram,0x00ecbc50) */
/* WARNING: Removing unreachable block (ram,0x00ecbc5c) */
/* WARNING: Removing unreachable block (ram,0x00ecbc64) */
/* WARNING: Removing unreachable block (ram,0x00ecbc7c) */

void FUN_00ecb60c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long local_88;
  undefined8 local_80;
  long local_78;
  char *local_70;
  undefined4 local_68;
  
  FUN_0121c350(param_1,param_3,0,0x7fffffff);
  local_70 = "initiator";
  if (param_4 != 1) {
    local_70 = "responder";
  }
  local_68 = 9;
                    /* try { // try from 00ecb670 to 00ecb67b has its CatchHandler @ 00ecbfe4 */
  FUN_0121c414(param_1 + 2,&local_70);
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  param_1[5] = (undefined1 *)((long)param_1 + 0x34);
  *(int *)(param_1 + 4) = param_4;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  param_1[7] = (undefined1 *)((long)param_1 + 0x44);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  param_1[9] = (undefined1 *)((long)param_1 + 0x54);
  *(undefined4 *)(param_1 + 10) = 0;
  local_70 = "jin:jingle";
  local_68 = 10;
                    /* try { // try from 00ecb6c8 to 00ecb6d3 has its CatchHandler @ 00ecbfdc */
  local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00ecb6dc to 00ecb6e7 has its CatchHandler @ 00ecbfa8 */
  FUN_0122c578(param_1 + 0xb,&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pvVar6 = (void *)(local_78 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_70 = "jin:jingle";
  local_68 = 10;
                    /* try { // try from 00ecb720 to 00ecb72b has its CatchHandler @ 00ecbfa0 */
  local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00ecb734 to 00ecb73f has its CatchHandler @ 00ecbf6c */
  FUN_0122c578(param_1 + 0x11,&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pvVar6 = (void *)(local_78 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_70 = "jin:jingle";
  local_68 = 10;
                    /* try { // try from 00ecb778 to 00ecb783 has its CatchHandler @ 00ecbf64 */
  local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00ecb78c to 00ecb797 has its CatchHandler @ 00ecbf30 */
  FUN_0122c578(param_1 + 0x17,&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pvVar6 = (void *)(local_78 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
                    /* try { // try from 00ecb7c8 to 00ecb7d3 has its CatchHandler @ 00ecbf28 */
  FUN_0122ab08(param_1 + 0x1d);
                    /* try { // try from 00ecb7d8 to 00ecb7e3 has its CatchHandler @ 00ecbf20 */
  FUN_0122ab08(param_1 + 0x1f);
                    /* try { // try from 00ecb7e8 to 00ecb7ef has its CatchHandler @ 00ecbf18 */
  FUN_0122c3b8();
  local_70 = "jin:jingle";
  local_68 = 10;
                    /* try { // try from 00ecb7fc to 00ecb803 has its CatchHandler @ 00ecbf10 */
  local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00ecb80c to 00ecb817 has its CatchHandler @ 00ecbedc */
  FUN_0122c578(param_1 + 0x27,&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pvVar6 = (void *)(local_78 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  *(undefined4 *)(param_1 + 0x2d) = 0;
                    /* try { // try from 00ecb848 to 00ecb853 has its CatchHandler @ 00ecbed4 */
  puVar2 = (undefined8 *)FUN_00e9653c(param_2);
  param_1[0x2e] = *puVar2;
  lVar4 = puVar2[1];
  param_1[0x2f] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
                    /* try { // try from 00ecb874 to 00ecb87b has its CatchHandler @ 00ecbecc */
  puVar2 = (undefined8 *)FUN_00e9653c(param_2);
  param_1[0x30] = *puVar2;
  lVar4 = puVar2[1];
  param_1[0x31] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
                    /* try { // try from 00ecb89c to 00ecb8a3 has its CatchHandler @ 00ecbec4 */
  puVar2 = (undefined8 *)FUN_00e9653c(param_2);
  param_1[0x32] = *puVar2;
  lVar4 = puVar2[1];
  param_1[0x33] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  *(undefined2 *)(param_1 + 0x34) = 0;
  local_68 = 0x11;
  local_70 = "urn:xmpp:jingle:1";
                    /* try { // try from 00ecb8dc to 00ecb8e3 has its CatchHandler @ 00ecbe50 */
  uVar3 = FUN_0121b4a8(&local_70);
  puVar2 = param_1 + 0xf;
  local_68 = 9;
  local_70 = "xmlns:jin";
                    /* try { // try from 00ecb900 to 00ecb90b has its CatchHandler @ 00ecbe20 */
  lVar4 = FUN_008ad5b4(puVar2,&local_70);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_68 = 0x10;
  local_70 = "description-info";
                    /* try { // try from 00ecb950 to 00ecb957 has its CatchHandler @ 00ecbe0c */
  uVar3 = FUN_0121b4a8(&local_70);
  local_70 = "action";
  local_68 = 6;
                    /* try { // try from 00ecb970 to 00ecb97b has its CatchHandler @ 00ecbdcc */
  lVar4 = FUN_008ad5b4(puVar2,&local_70);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_68 = *(undefined4 *)(param_1 + 1);
  local_70 = "";
  if ((char *)*param_1 != (char *)0x0) {
    local_70 = (char *)*param_1;
  }
                    /* try { // try from 00ecb9cc to 00ecb9d3 has its CatchHandler @ 00ecbdb8 */
  uVar3 = FUN_0121b4a8(&local_70);
  local_70 = "sid";
  local_68 = 3;
                    /* try { // try from 00ecb9ec to 00ecb9f7 has its CatchHandler @ 00ecbd78 */
  lVar4 = FUN_008ad5b4(puVar2,&local_70);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_70 = "urn:xmpp:jingle:1";
  local_68 = 0x11;
                    /* try { // try from 00ecbac8 to 00ecbacf has its CatchHandler @ 00ecbd74 */
  uVar3 = FUN_0121b4a8(&local_70);
  puVar2 = param_1 + 0x15;
  local_70 = "xmlns:jin";
  local_68 = 9;
                    /* try { // try from 00ecbae4 to 00ecbaef has its CatchHandler @ 00ecbd70 */
  lVar4 = FUN_008ad5b4(puVar2,&local_70);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_68 = 0xe;
  local_70 = "transport-info";
                    /* try { // try from 00ecbb34 to 00ecbb3b has its CatchHandler @ 00ecbd6c */
  uVar3 = FUN_0121b4a8(&local_70);
  local_70 = "action";
  local_68 = 6;
                    /* try { // try from 00ecbb4c to 00ecbb57 has its CatchHandler @ 00ecbd30 */
  lVar4 = FUN_008ad5b4(puVar2,&local_70);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_68 = *(undefined4 *)(param_1 + 1);
  local_70 = "";
  if ((char *)*param_1 != (char *)0x0) {
    local_70 = (char *)*param_1;
  }
                    /* try { // try from 00ecbba0 to 00ecbba7 has its CatchHandler @ 00ecbd1c */
  uVar3 = FUN_0121b4a8(&local_70);
  local_70 = "sid";
  local_68 = 3;
                    /* try { // try from 00ecbbb8 to 00ecbbc3 has its CatchHandler @ 00ecbce0 */
  lVar4 = FUN_008ad5b4(puVar2,&local_70);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
                    /* try { // try from 00ecbc88 to 00ecbc93 has its CatchHandler @ 00ecbcdc */
  FUN_00957508(&local_88,puVar2);
  lVar4 = param_1[0x1b];
  uVar3 = param_1[0x1c];
  param_1[0x1b] = local_88;
  param_1[0x1c] = local_80;
  local_88 = lVar4;
  local_80 = uVar3;
  FUN_00805638(&local_88);
  return;
}

