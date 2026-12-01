// rea decompile_all
// name: FUN_00c11cfc
// address: 0xc11cfc
// body: available
// range: 0xc11cfc-0xc11e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c11cfc(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,long *param_4,
                 int param_5,int param_6,undefined8 param_7)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 local_58;
  int local_38;
  int local_34;
  
  uStack_68 = param_3[1];
  local_70 = *param_3;
  local_34 = param_5;
  iVar4 = (**(code **)(*param_4 + 0x10))(param_4,&local_70);
  iVar5 = iVar4;
  if (param_6 != -1) {
    iVar5 = param_6;
  }
  iVar1 = iVar4 - param_5;
  if (iVar5 <= iVar4 - param_5) {
    iVar1 = iVar5;
  }
  iVar5 = FUN_00c11f70(param_4 + 0x21,param_3);
  if (iVar5 == (int)param_4[0x22]) {
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)(param_4[0x21] + (long)iVar5 * 0x18 + 0x10);
  }
  local_58 = 0xf;
  local_60 = "this->find(key)";
  uVar6 = FUN_0107f7f8(lVar8 == 0,&local_60,"/builds/master/acrobits/ali/src/ali_array_map.h",
                       0x49c0000002f);
  local_38 = iVar1 + param_5;
  FUN_00c11e7c(&local_60,uVar6,lVar8,lVar8 + 0x110,&local_34,&local_38,param_7);
  pcVar3 = local_60;
                    /* try { // try from 00c11df8 to 00c11dff has its CatchHandler @ 00c11e5c */
  puVar7 = operator_new(0x78);
  uVar2 = *(undefined4 *)(pcVar3 + 0x24);
  puVar7[2] = lVar8 + 0x110;
  *param_1 = pcVar3;
  param_1[1] = puVar7;
  param_1[2] = 0;
  param_1[3] = 0;
  *puVar7 = &PTR_FUN_013de4c0;
  puVar7[1] = lVar8;
  *(undefined4 *)(puVar7 + 3) = uVar2;
  *(undefined4 *)((long)puVar7 + 0x1c) = 0;
  *(undefined4 *)(puVar7 + 4) = uVar2;
  *(undefined4 *)((long)puVar7 + 0x24) = uVar2;
  puVar7[0xe] = 0;
  puVar7[6] = 0;
  puVar7[5] = 0;
  puVar7[8] = 0;
  puVar7[7] = 0;
  puVar7[10] = 0;
  puVar7[9] = 0;
  puVar7[0xc] = 0;
  puVar7[0xb] = 0;
  *(undefined8 *)((long)puVar7 + 0x67) = 0;
  return;
}

