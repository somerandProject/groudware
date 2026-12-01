// rea decompile_all
// name: FUN_01114ff0
// address: 0x1114ff0
// body: available
// range: 0x1114ff0-0x111523f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01114ff0(undefined4 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  void *pvVar6;
  void *pvVar7;
  char *pcVar8;
  void *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_78;
  undefined4 local_70;
  char *local_68;
  undefined4 local_60;
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  char *local_40;
  undefined8 uStack_38;
  
  FUN_0110d118(&local_40,param_1 + 5,*(undefined8 *)(param_1 + 2));
  pcVar5 = local_40;
  local_40 = (char *)0x0;
  pcVar8 = *(char **)(*(long *)(param_1 + 2) + 0x20);
  *(char **)(*(long *)(param_1 + 2) + 0x20) = pcVar5;
  if ((pcVar8 != pcVar5) && (pcVar8 != (char *)0x0)) {
    FUN_0122c6f4(pcVar8);
    operator_delete(pcVar8);
    pcVar5 = local_40;
    if (local_40 != (char *)0x0) {
      FUN_0122c6f4(local_40);
      operator_delete(pcVar5);
    }
  }
  if (*(long *)(*(long *)(param_1 + 2) + 0x20) == 0) {
LAB_01115104:
    uVar4 = FUN_01108114(1);
    local_58 = "/builds/master/acrobits/ali/src/ali_net_sip_layer_message.cpp";
    local_40 = "Received ill-formed message.";
    uStack_50 = 0x12de0000003d;
    uStack_38 = CONCAT44(uStack_38._4_4_,0x1c);
    FUN_0121c414(&local_68,&local_40);
                    /* try { // try from 01115148 to 0111515f has its CatchHandler @ 01115254 */
    FUN_01114ec8(param_1,1,uVar4,&local_58,&local_68);
    FUN_0121c4d4(&local_68);
    uStack_88 = param_3[1];
    local_90 = *param_3;
    FUN_0121cc9c(*(long *)(param_1 + 2) + 0x10,&local_90);
    pvVar7 = *(void **)(*(long *)(param_1 + 2) + 0x20);
    *(undefined8 *)(*(long *)(param_1 + 2) + 0x20) = 0;
    if (pvVar7 != (void *)0x0) {
      FUN_0122c6f4(pvVar7);
      operator_delete(pvVar7);
    }
    local_98 = *(void **)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = 0;
                    /* try { // try from 011151ac to 011151b7 has its CatchHandler @ 01115240 */
    FUN_011153fc(param_2,&local_98);
    pvVar7 = local_98;
    if (local_98 != (void *)0x0) {
      pvVar6 = *(void **)((long)local_98 + 0x20);
      if (pvVar6 != (void *)0x0) {
        FUN_0122c6f4(pvVar6);
        operator_delete(pvVar6);
      }
      *(undefined8 *)((long)pvVar7 + 0x20) = 0xffffffffffffffff;
      FUN_0121c4d4((long)pvVar7 + 0x10);
      FUN_0065a1a8(pvVar7);
      operator_delete(pvVar7);
    }
  }
  else {
    local_60 = 7;
    uVar1 = *(undefined4 *)(param_3 + 1);
    local_68 = "Headers";
    local_70 = 0xe;
    local_78 = "Content-Length";
    lVar2 = FUN_0122bf84(*(long *)(*(long *)(param_1 + 2) + 0x20) + 0x10,&local_68,&local_78);
    if (lVar2 == 0) {
      param_1[4] = uVar1;
    }
    else {
      pcVar5 = *(char **)(lVar2 + 8);
      local_58 = "";
      if (pcVar5 != (char *)0x0) {
        local_58 = pcVar5;
      }
      local_48 = 0;
      uStack_50 = CONCAT44(uStack_50._4_4_,*(undefined4 *)(pcVar5 + -4));
      uStack_38 = uStack_50;
      local_40 = local_58;
      uVar3 = FUN_01051e1c(&local_48,0,0x7fffffff,&local_40,&local_58);
      if (((uVar3 & 1) == 0) || ((int)uStack_50 != 0)) goto LAB_01115104;
      param_1[4] = (int)local_48;
    }
    *param_1 = 2;
    FUN_01114c58(param_1,param_2,param_3);
  }
  return;
}

