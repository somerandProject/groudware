// rea decompile_all
// name: FUN_00b13bc0
// address: 0xb13bc0
// body: available
// range: 0xb13bc0-0xb13e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b13bc0(long param_1,long param_2)

{
  long *__s1;
  undefined4 *__s2;
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  double dVar5;
  undefined8 uVar6;
  undefined1 auStack_98 [16];
  char *local_88;
  undefined4 local_80;
  undefined **local_78;
  long lStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined3 uStack_54;
  undefined ***local_50;
  long *local_48;
  int local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  
  if (*(long *)(param_1 + 0x1348) != 0) {
    FUN_010f20f4();
  }
  if ((*(int *)(param_1 + 0x294) != 4) && (*(int *)(param_1 + 0x294) != 1)) goto LAB_00b13e00;
  dVar5 = (double)FUN_012374b4();
  if (15.0 < dVar5 - *(double *)(param_1 + 0x1318)) {
LAB_00b13c78:
    puVar3 = operator_new(0x58);
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined1 *)((long)puVar3 + 0x44) = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[7] = (undefined1 *)((long)puVar3 + 0x44);
    FUN_00b14d24(param_1 + 0x1208,puVar3);
    local_58 = 0;
    uStack_54 = 0;
    local_78 = &PTR_LAB_013d98c8;
    local_50 = &local_78;
    local_68 = &LAB_00b14db4;
    uStack_60 = 0;
                    /* try { // try from 00b13ce0 to 00b13ceb has its CatchHandler @ 00b13ea4 */
    lStack_70 = param_1;
    uVar2 = FUN_00b1c2fc(*(undefined8 *)(param_1 + 0x1208),param_1 + 0xb8,&local_78);
    if (local_50 != (undefined ***)0x0) {
                    /* try { // try from 00b13d00 to 00b13d07 has its CatchHandler @ 00b13ea0 */
      (*(code *)(*local_50)[3])(local_50,&local_78);
      local_50 = (undefined ***)0x0;
    }
    if ((uVar2 & 1) == 0) {
      local_80 = 0x41;
      local_88 = "SIPIS handleAboutToRegisterUnknown, unknown(on) - regpost FAILED\n";
      FUN_00c30fe4(&local_88);
      lVar4 = *(long *)(param_1 + 0x60);
      if (lVar4 != 0) {
        local_40 = 0x2a;
        local_48 = (long *)0x28dfe1;
        FUN_0121c414(auStack_98,&local_48);
                    /* try { // try from 00b13d90 to 00b13d9f has its CatchHandler @ 00b13e8c */
        FUN_0121cbc8(lVar4 + 0x48,auStack_98,0,0x7fffffff);
        FUN_0121c4d4(auStack_98);
        local_48 = *(long **)(param_1 + 0x60);
        *(undefined8 *)(param_1 + 0x60) = 0;
                    /* try { // try from 00b13db4 to 00b13dcb has its CatchHandler @ 00b13e68 */
        FUN_0130ac14(&local_48,0,0,param_1,0);
        if (local_48 != (long *)0x0) {
          (**(code **)(*local_48 + 8))();
        }
      }
      FUN_00b14d24(param_1 + 0x1208,0);
      puVar3 = *(undefined8 **)(param_1 + 0x1268);
      goto joined_r0x00b13df0;
    }
    lVar4 = *(long *)(param_1 + 0x1208);
    uVar6 = FUN_012374b4();
    *(undefined8 *)(param_1 + 0x1318) = uVar6;
    FUN_0121cbc8(param_1 + 0x1320,lVar4 + 0x38,0,0x7fffffff);
    local_40 = 0x3b;
    local_48 = (long *)0x27c247;
  }
  else {
    FUN_00b1bf40(&local_48,param_1 + 0xb8);
    __s1 = (long *)&DAT_002bc31a;
    if (local_48 != (long *)0x0) {
      __s1 = local_48;
    }
    __s2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x1320) != (undefined4 *)0x0) {
      __s2 = *(undefined4 **)(param_1 + 0x1320);
    }
    if (local_40 != *(int *)(param_1 + 0x1328)) {
      FUN_0121c4d4(&local_48);
      goto LAB_00b13c78;
    }
    if (local_40 == 0) {
      FUN_0121c4d4(&local_48);
    }
    else {
      iVar1 = memcmp(__s1,__s2,(long)local_40);
      FUN_0121c4d4(&local_48);
      if (iVar1 != 0) goto LAB_00b13c78;
    }
LAB_00b13e00:
    local_40 = 0x34;
    local_48 = (long *)0x29c6ef;
  }
  FUN_00c30fe4(&local_48);
  puVar3 = *(undefined8 **)(param_1 + 0x1268);
joined_r0x00b13df0:
  if (puVar3 != (undefined8 *)0x0) {
    local_40 = *(undefined4 *)(param_2 + 0x40);
    uStack_3c = *(undefined4 *)(param_2 + 0x50);
    local_38 = *(undefined4 *)(param_2 + 0x58);
    local_48 = (long *)0x200000001;
    (**(code **)*puVar3)(puVar3,&local_48);
  }
  return;
}

