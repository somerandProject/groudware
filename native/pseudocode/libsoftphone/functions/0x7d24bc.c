// rea decompile_all
// name: FUN_007d24bc
// address: 0x7d24bc
// body: available
// range: 0x7d24bc-0x7d2bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d24bc(undefined8 param_1,undefined8 *param_2,long *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined ***pppuVar5;
  char *pcVar6;
  undefined4 uVar7;
  void *__s1;
  undefined1 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined **local_78;
  undefined **local_70;
  undefined8 *local_68;
  undefined **local_60;
  undefined **local_58;
  undefined **local_50 [2];
  undefined **appuStack_40 [2];
  
  iVar3 = *(int *)(param_2 + 1);
  __s1 = (void *)*param_2;
  if ((iVar3 == 4) && (iVar2 = memcmp(__s1,&DAT_002a263f,4), iVar2 == 0)) {
    FUN_012702f0(&local_98,&DAT_014a0e90,(long)param_3 + *(long *)(*param_3 + -0x18));
    local_68 = &DAT_014a0e90;
    local_58 = local_90;
    if (local_90 != (undefined **)0x0) {
      *(int *)((long)local_90 + 4) = *(int *)((long)local_90 + 4) + 1;
    }
    local_60 = &PTR_FUN_013a97c0;
    local_78 = &PTR_LAB_013afb50;
    local_70 = &PTR_LAB_013afb78;
    FUN_0126cb58(&local_98);
                    /* try { // try from 007d27b4 to 007d27f3 has its CatchHandler @ 007d2c78 */
    uVar4 = FUN_012bccc8(&local_78);
    bVar1 = (uVar4 & 1) == 0;
    local_98 = &DAT_00278081;
    if (bVar1) {
      local_98 = &DAT_002ad1ae;
    }
    uVar7 = 2;
    if (bVar1) {
      uVar7 = 3;
    }
    local_90 = (undefined **)CONCAT44(local_90._4_4_,uVar7);
    FUN_0121c414(param_1,&local_98);
  }
  else if ((iVar3 == 0xe) && (iVar2 = memcmp(__s1,"optional<bool>",0xe), iVar2 == 0)) {
    pcVar6 = *(char **)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
    if ((pcVar6 == (char *)0x0) || (*pcVar6 != '\0')) {
      local_70 = (undefined **)CONCAT44(local_70._4_4_,4);
      local_78 = (undefined **)&DAT_002750af;
      FUN_0121c414(param_1,&local_78);
      return;
    }
    FUN_012702f0(&local_98,&DAT_014a0e90);
    local_68 = &DAT_014a0e90;
    local_58 = local_90;
    if (local_90 != (undefined **)0x0) {
      *(int *)((long)local_90 + 4) = *(int *)((long)local_90 + 4) + 1;
    }
    local_60 = &PTR_FUN_013a97c0;
    local_78 = &PTR_LAB_013afb50;
    local_70 = &PTR_LAB_013afb78;
    FUN_0126cb58(&local_98);
                    /* try { // try from 007d29f8 to 007d29ff has its CatchHandler @ 007d2c58 */
    uVar4 = FUN_012bccc8(&local_78);
    bVar1 = (uVar4 & 1) == 0;
    local_98 = &DAT_00278081;
    if (bVar1) {
      local_98 = &DAT_002ad1ae;
    }
    uVar7 = 2;
    if (bVar1) {
      uVar7 = 3;
    }
    local_90 = (undefined **)CONCAT44(local_90._4_4_,uVar7);
                    /* try { // try from 007d2a28 to 007d2a33 has its CatchHandler @ 007d2c54 */
    FUN_0121c414(param_1,&local_98);
  }
  else if ((iVar3 == 5) && (iVar2 = memcmp(__s1,"float",5), iVar2 == 0)) {
    FUN_012702f0(&local_98,&DAT_014a1e88,(long)param_3 + *(long *)(*param_3 + -0x18));
    local_68 = &DAT_014a1e88;
    local_58 = local_90;
    if (local_90 != (undefined **)0x0) {
      *(int *)((long)local_90 + 4) = *(int *)((long)local_90 + 4) + 1;
    }
    local_60 = &PTR_FUN_013a97c0;
    local_78 = &PTR_LAB_013beb08;
    local_70 = &PTR_LAB_013beb30;
    FUN_0126cb58(&local_98);
                    /* try { // try from 007d2910 to 007d2923 has its CatchHandler @ 007d2c70 */
    FUN_012c88b4(&local_78);
    FUN_009cbd14(param_1);
  }
  else if (((iVar3 == 4) && (iVar2 = memcmp(__s1,&DAT_0026ef52,4), iVar2 == 0)) ||
          ((iVar3 == 5 && (iVar2 = memcmp(__s1,"ulong",5), iVar2 == 0)))) {
    FUN_012702f0(&local_98,&DAT_014a2668,(long)param_3 + *(long *)(*param_3 + -0x18));
    local_68 = &DAT_014a2668;
    local_58 = local_90;
    if (local_90 != (undefined **)0x0) {
      *(int *)((long)local_90 + 4) = *(int *)((long)local_90 + 4) + 1;
    }
    local_60 = &PTR_FUN_013a97c0;
    local_78 = &PTR_LAB_013b0480;
    local_70 = &PTR_LAB_013b04a8;
    FUN_0126cb58(&local_98);
                    /* try { // try from 007d2898 to 007d28ab has its CatchHandler @ 007d2c74 */
    FUN_012c8760(&local_78);
    FUN_009cbbb4(param_1);
  }
  else if (((iVar3 == 3) && (iVar2 = memcmp(__s1,&DAT_002839bb,3), iVar2 == 0)) ||
          ((iVar3 == 4 && (iVar2 = memcmp(__s1,&DAT_002a2644,4), iVar2 == 0)))) {
    FUN_012702f0(&local_98,&DAT_014a2278,(long)param_3 + *(long *)(*param_3 + -0x18));
    local_68 = &DAT_014a2278;
    local_58 = local_90;
    if (local_90 != (undefined **)0x0) {
      *(int *)((long)local_90 + 4) = *(int *)((long)local_90 + 4) + 1;
    }
    local_60 = &PTR_FUN_013a97c0;
    local_78 = &PTR_LAB_013aa730;
    local_70 = &PTR_LAB_013aa758;
    FUN_0126cb58(&local_98);
                    /* try { // try from 007d2988 to 007d299f has its CatchHandler @ 007d2c6c */
    iVar3 = FUN_012c860c(&local_78);
    FUN_009cbbb4(param_1,(long)iVar3);
  }
  else {
    if (((iVar3 != 5) || (iVar2 = memcmp(__s1,"short",5), iVar2 != 0)) &&
       ((iVar3 != 6 || (iVar2 = memcmp(__s1,"ushort",6), iVar2 != 0)))) {
      if ((iVar3 == 3) && (iVar2 = memcmp(__s1,&DAT_002789b9,3), iVar2 == 0)) {
        local_98 = (undefined1 *)((long)param_3 + *(long *)(*param_3 + -0x18));
        FUN_007d49ac(&local_78,&local_98);
                    /* try { // try from 007d2ab0 to 007d2abf has its CatchHandler @ 007d2c3c */
        FUN_012a1534(&local_78);
        FUN_007d2f38(param_1);
      }
      else {
        if ((iVar3 == 4) && (iVar2 = memcmp(__s1,&DAT_002bf710,4), iVar2 == 0)) {
          pcVar6 = *(char **)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
          if ((pcVar6 == (char *)0x0) || (*pcVar6 != '\0')) {
            bVar1 = true;
            local_98 = (undefined1 *)((long)&local_90 + 4);
            local_88 = 0;
            uStack_80 = 0;
            local_90 = (undefined **)0x0;
          }
          else {
            FUN_007d2f8c(&local_78);
                    /* try { // try from 007d2b9c to 007d2ba7 has its CatchHandler @ 007d2bd4 */
            FUN_012b58f0(&local_98,&local_78);
            bVar1 = false;
          }
                    /* try { // try from 007d2bac to 007d2bbb has its CatchHandler @ 007d2c04 */
          FUN_009cbe24(param_1,&local_98);
          FUN_006c5e58(&local_88);
          FUN_0121c4d4(&local_98);
          if (bVar1) {
            return;
          }
          goto LAB_007d2a64;
        }
        if ((iVar3 != 0xd) || (iVar2 = memcmp(__s1,"RingerSetting",0xd), iVar2 != 0)) {
          if ((iVar3 == 0xc) && (iVar3 = memcmp(__s1,"DialActionId",0xc), iVar3 == 0)) {
            FUN_007d3068(&local_78,(long)param_3 + *(long *)(*param_3 + -0x18));
                    /* try { // try from 007d2b54 to 007d2b5f has its CatchHandler @ 007d2be8 */
            FUN_006938bc(&local_98,&local_78);
                    /* try { // try from 007d2b60 to 007d2b73 has its CatchHandler @ 007d2bd8 */
            FUN_0121c350(param_1,&local_98,0,0x7fffffff);
            FUN_0121c4d4(&local_98);
            pppuVar5 = local_50;
            local_60 = (undefined **)&DAT_013a97e0;
          }
          else {
            FUN_007d30c8(&local_78,(long)param_3 + *(long *)(*param_3 + -0x18));
                    /* try { // try from 007d2734 to 007d273f has its CatchHandler @ 007d2c20 */
            FUN_00655d98(param_1,&local_78);
            pppuVar5 = &local_58;
            local_68 = &DAT_013a97e0;
          }
          goto LAB_007d2a78;
        }
        FUN_007d3008(&local_78,(long)param_3 + *(long *)(*param_3 + -0x18));
                    /* try { // try from 007d2b10 to 007d2b27 has its CatchHandler @ 007d2c38 */
        local_98 = (undefined1 *)FUN_006a5434(&local_78);
        FUN_00b937bc(param_1,&local_98);
      }
      pppuVar5 = appuStack_40;
      local_50[0] = (undefined **)&DAT_013a97e0;
      goto LAB_007d2a78;
    }
    FUN_007d2ea4(&local_78,(long)param_3 + *(long *)(*param_3 + -0x18));
                    /* try { // try from 007d2a50 to 007d2a63 has its CatchHandler @ 007d2c68 */
    iVar3 = FUN_012c860c(&local_78);
    FUN_009cbbb4(param_1,(long)iVar3);
  }
LAB_007d2a64:
  pppuVar5 = &local_60;
  local_70 = (undefined **)&DAT_013a97e0;
LAB_007d2a78:
  FUN_0126cb58(pppuVar5);
  return;
}

