// rea decompile_all
// name: FUN_010ace60
// address: 0x10ace60
// body: available
// range: 0x10ace60-0x10ad097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010ace60(long param_1,int param_2,long *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  long alStack_80 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  plVar3 = alStack_80;
  if (0 < (int)*(uint *)(param_1 + 400)) {
    uVar4 = 0;
    do {
      lVar6 = *(long *)(*(long *)(param_1 + 0x188) + uVar4 * 8);
      if (((lVar6 != 0) && (*(int *)(lVar6 + 8) == param_2)) && (*(char *)(lVar6 + 0xc0) == '\0')) {
        if (-1 < (int)uVar4) {
          lVar6 = *(long *)(*(long *)(param_1 + 0x188) + uVar4 * 8);
          if (*(char *)(lVar6 + 0x2b) == '\0') {
            plVar3 = *(long **)(lVar6 + 0xb0);
                    /* WARNING: Could not recover jumptable at 0x010ad048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,param_3);
            return plVar3;
          }
          uStack_68 = FUN_010ba17c(10);
          local_70 = 10;
          local_60 = "/builds/master/acrobits/ali/src/ali_net_communicator2.cpp";
          local_50 = (long)&local_48 + 4;
          iVar1 = (int)param_3[1];
          local_58 = 0x2fe00000039;
          local_48 = 0;
          if (iVar1 == *(int *)((long)param_3 + 0xc)) {
                    /* try { // try from 010acf0c to 010acf1f has its CatchHandler @ 010ad098 */
            FUN_00d236cc(param_3,(long)iVar1,0,&local_70);
          }
          else {
            puVar5 = (undefined8 *)(*param_3 + (long)iVar1 * 0x30);
            puVar5[1] = uStack_68;
            *puVar5 = 10;
            puVar5[3] = 0x2fe00000039;
            puVar5[2] = "/builds/master/acrobits/ali/src/ali_net_communicator2.cpp";
            *(undefined4 *)(puVar5 + 5) = 0;
            *(undefined1 *)((long)puVar5 + 0x2c) = 0;
            puVar5[4] = (undefined1 *)((long)puVar5 + 0x2c);
            FUN_0121c688(puVar5 + 4,&local_50);
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          }
          plVar3 = &local_50;
          goto LAB_010ad00c;
        }
        break;
      }
      uVar4 = uVar4 + 1;
    } while (*(uint *)(param_1 + 400) != uVar4);
  }
  uVar2 = FUN_0107e9fc(2);
  local_40 = "Bad socket id.";
  local_38 = 0xe;
  FUN_0121c414(alStack_80,&local_40);
  local_70 = 2;
  local_50 = (long)&local_48 + 4;
  local_60 = "/builds/master/acrobits/ali/src/ali_net_communicator2.cpp";
  local_58 = 0x2f600000039;
  local_48 = (ulong)local_48._5_3_ << 0x28;
  uStack_68 = uVar2;
  FUN_0121c688(&local_50,alStack_80);
  iVar1 = (int)param_3[1];
  if (iVar1 == *(int *)((long)param_3 + 0xc)) {
                    /* try { // try from 010acfa4 to 010acfb7 has its CatchHandler @ 010ad0a4 */
    FUN_00d236cc(param_3,(long)iVar1,0,&local_70);
  }
  else {
    puVar5 = (undefined8 *)(*param_3 + (long)iVar1 * 0x30);
    puVar5[1] = uStack_68;
    *puVar5 = local_70;
    puVar5[3] = local_58;
    puVar5[2] = local_60;
    *(undefined4 *)(puVar5 + 5) = 0;
    *(undefined1 *)((long)puVar5 + 0x2c) = 0;
    puVar5[4] = (undefined1 *)((long)puVar5 + 0x2c);
    FUN_0121c688(puVar5 + 4,&local_50);
    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
  }
  FUN_0121c4d4(&local_50);
LAB_010ad00c:
  FUN_0121c4d4(plVar3);
  return param_3;
}

