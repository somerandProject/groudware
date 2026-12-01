// rea decompile_all
// name: FUN_0122de10
// address: 0x122de10
// body: available
// range: 0x122de10-0x122e00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0122de10(int *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined4 *local_98;
  uint local_90;
  char *local_88;
  undefined4 local_80;
  undefined1 auStack_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  char *local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined1 local_3c [8];
  int local_34;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
    plVar6 = (long *)((long)param_1 + 0xbU & 0xfffffffffffffff8);
    *plVar6 = *param_3;
    *(int *)(plVar6 + 1) = (int)param_3[1];
    plVar6[3] = *param_2;
    *(int *)(plVar6 + 4) = (int)param_2[1];
    local_34 = FUN_00f81250(plVar6,2);
    if ((local_34 != -5) && (local_34 != 0)) {
      if (local_34 != 1) {
        uVar4 = FUN_0107e9fc(3);
        local_98 = (undefined4 *)plVar6[6];
        local_80 = 0x17;
        local_88 = "ZLIB(%{}): inflate; %{}";
        if (local_98 == (undefined4 *)0x0) {
          local_90 = 0;
          local_98 = &DAT_002bc31a;
        }
        else {
                    /* try { // try from 0122def4 to 0122deff has its CatchHandler @ 0122e02c */
          local_90 = __strlen_chk(local_98,0xffffffffffffffff);
          local_90 = local_90 & ((int)local_90 >> 0x1f ^ 0xffffffffU);
        }
        FUN_00dc1750(auStack_78,&local_88,&local_34,&local_98);
        local_48 = local_3c;
        local_68 = 3;
        local_58 = "/builds/master/acrobits/ali/src/ali_zlib.cpp";
        local_40 = 0;
        uStack_50 = 0xc60000002c;
        local_3c[0] = 0;
        uStack_60 = uVar4;
        FUN_0121c688(&local_48,auStack_78);
        iVar3 = param_1[0x28];
        if (iVar3 == param_1[0x29]) {
                    /* try { // try from 0122df88 to 0122df97 has its CatchHandler @ 0122e010 */
          FUN_00d236cc(param_1 + 0x26,(long)iVar3,0,&local_68);
        }
        else {
          puVar5 = (undefined8 *)(*(long *)(param_1 + 0x26) + (long)iVar3 * 0x30);
          puVar5[1] = uStack_60;
          *puVar5 = local_68;
          puVar5[3] = uStack_50;
          puVar5[2] = local_58;
          *(undefined4 *)(puVar5 + 5) = 0;
          *(undefined1 *)((long)puVar5 + 0x2c) = 0;
          puVar5[4] = (undefined1 *)((long)puVar5 + 0x2c);
          FUN_0121c688(puVar5 + 4,&local_48);
          param_1[0x28] = param_1[0x28] + 1;
        }
        FUN_0121c4d4(&local_48);
        FUN_0121c4d4(auStack_78);
        *param_1 = 2;
        return 2;
      }
      *param_1 = 1;
    }
    lVar1 = param_3[1];
    lVar2 = plVar6[1];
    *(int *)(param_3 + 1) = (int)lVar2;
    *param_3 = *param_3 + ((long)(int)lVar1 - (long)(int)lVar2);
    lVar1 = param_2[1];
    lVar2 = plVar6[4];
    *(int *)(param_2 + 1) = (int)lVar2;
    *param_2 = *param_2 + ((long)(int)lVar1 - (long)(int)lVar2);
    iVar3 = *param_1;
  }
  return iVar3;
}

