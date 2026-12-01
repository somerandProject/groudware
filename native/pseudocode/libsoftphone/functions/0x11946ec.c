// rea decompile_all
// name: FUN_011946ec
// address: 0x11946ec
// body: available
// range: 0x1191c94-0x1191cf7 inclusive
// range: 0x11946ec-0x1194837 inclusive
// range: 0x119484c-0x119495f inclusive
// range: 0x1194974-0x1194afb inclusive
// range: 0x1194b24-0x1194c73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1191cf4 to 0x1193598 FUN_01193598 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1194748 to 0x1193fdc FUN_01193fdc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011946ec(long param_1,int *param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  void *__s;
  undefined8 uVar6;
  size_t __n;
  int iVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined2 local_78 [4];
  undefined2 *local_70;
  undefined8 local_68;
  undefined2 *local_60;
  undefined8 local_58;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_16 [6];
  
  uVar10 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
  cVar3 = FUN_0119ef44(uVar10 + 8);
  if (cVar3 == '\x03') {
    if (*(int *)(param_1 + 0xb4) == 2) {
      local_78[0] = 0;
      local_70 = (undefined2 *)0x0;
      local_68 = 0;
      if (*param_2 == 1) {
        uVar10 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
        local_60 = *(undefined2 **)(uVar10 + 0x10);
                    /* try { // try from 011949c0 to 011949cb has its CatchHandler @ 01194b00 */
        local_58._0_4_ = *(int *)(uVar10 + 0x18);
        bVar4 = FUN_0118d824(local_78,&local_60);
        if ((bVar4 & (int)local_58 == 0) != 0) {
          local_60 = local_70;
          local_58 = CONCAT44(local_58._4_4_,(undefined4)local_68);
                    /* try { // try from 011949f8 to 011949ff has its CatchHandler @ 01194afc */
          FUN_0070e558(*(long *)(param_1 + 0x6d0) + 0x160,&local_60);
          lVar8 = *(long *)(param_1 + 0x6d0);
          iVar7 = *(int *)(lVar8 + 0x28);
          if (iVar7 != 0) {
            iVar9 = iVar7;
            while( true ) {
              iVar9 = iVar9 + -1;
              lVar1 = *(long *)(lVar8 + 0x20) + ((long)iVar7 + -1) * 0x20;
              *(int *)(lVar8 + 0x28) = (int)((long)iVar7 + -1);
              *(undefined4 *)(lVar1 + 0x18) = 0;
              puVar11 = (undefined8 *)(lVar1 + 0x10);
              __s = (void *)*puVar11;
              if (*(int *)(lVar1 + 0x1c) != 0) {
                memset(__s,0,(long)*(int *)(lVar1 + 0x1c));
                __s = (void *)*puVar11;
              }
              if (__s != (void *)0x0) {
                operator_delete__(__s);
              }
              *puVar11 = 0xffffffffffffffff;
              *(undefined8 *)(lVar1 + 0x18) = 0x3fffffff7fffffff;
              if (iVar9 == 0) break;
              iVar7 = *(int *)(lVar8 + 0x28);
            }
          }
                    /* try { // try from 01194ab4 to 01194abb has its CatchHandler @ 01194afc */
          FUN_01194078(param_1);
          goto LAB_01194abc;
        }
        uVar6 = 0x3202;
      }
      else {
        uVar6 = 0x5002;
      }
      local_60 = (undefined2 *)((long)&local_58 + 4);
      local_58 = 0;
                    /* try { // try from 01194a8c to 01194aa7 has its CatchHandler @ 01194b08 */
      FUN_0119307c(param_1,uVar6,"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp",
                   0x4250000003c,&local_60);
      FUN_0121c4d4(&local_60);
LAB_01194abc:
      uVar2 = local_68._4_4_;
      __n = (size_t)(int)local_68._4_4_;
      local_68 = (ulong)local_68._4_4_ << 0x20;
      if (uVar2 != 0) {
        memset(local_70,0,__n);
      }
      if (local_70 != (undefined2 *)0x0) {
        operator_delete__(local_70);
      }
      return;
    }
  }
  else if (cVar3 == '\x02') {
    if (*(int *)(param_1 + 0xb4) == 2) {
      sVar5 = FUN_01194c88(param_1,param_2,auStack_16 + -0xe);
      if (((((sVar5 != -1) || (sVar5 = FUN_01194f00(param_1,param_2,auStack_16 + -0xe), sVar5 != -1)
            ) || (sVar5 = FUN_011952c8(param_1,param_2,auStack_16 + -0xe), sVar5 != -1)) ||
          ((sVar5 = FUN_0119580c(param_1,param_2,auStack_16 + -0xe), sVar5 != -1 ||
           (sVar5 = FUN_011959b0(param_1,param_2,auStack_16 + -0xe), sVar5 != -1)))) ||
         (sVar5 = FUN_01195b40(param_1), sVar5 != -1)) {
        uStack_38 = auStack_16 + -0x16;
                    /* try { // try from 01194914 to 0119492f has its CatchHandler @ 01194960 */
        FUN_0119307c(param_1,sVar5,"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp",
                     0x4730000003c,&uStack_38);
        FUN_0121c4d4(&uStack_38);
        return;
      }
      iVar7 = *(int *)(param_1 + 0xb4);
      if (iVar7 == 3) {
        return;
      }
      if ((iVar7 == 4) || (iVar7 == 2)) {
        FUN_0109ef70(*(long *)(param_1 + 0x6d0) + 0x228);
      }
      *(undefined4 *)(param_1 + 0xb4) = 3;
      FUN_0109f05c(param_1 + 0xb8);
      FUN_01193598(param_1);
      return;
    }
  }
  else if (cVar3 == '\0') {
    FUN_01193fdc(param_1,0x6401);
    return;
  }
  if (((*param_2 < 2) ||
      (cVar3 = FUN_0119ef44(uVar10 + (ulong)(*param_2 - 1) * 0x20 + 8), cVar3 != '\x14')) ||
     (*(int *)(param_1 + 0xb4) != 4)) {
    local_40 = (long)&uStack_38 + 4;
    uStack_38 = (undefined1 *)0x0;
                    /* try { // try from 011947fc to 0119481b has its CatchHandler @ 01194838 */
    FUN_0119307c(param_1,0xa02,"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp",
                 0x40f0000003c,&local_40);
    FUN_0121c4d4(&local_40);
    return;
  }
  if (((*param_2 != 2) || (cVar3 = FUN_011a1cac(param_2,0), cVar3 != '\x14')) ||
     (cVar3 = FUN_011a1cdc(param_2,1), cVar3 != '\x14')) {
    uVar6 = 0x5002;
LAB_01194c28:
                    /* try { // try from 01194c38 to 01194c53 has its CatchHandler @ 01194c74 */
    FUN_0119307c(param_1,uVar6,"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp",
                 0x5b10000003c,auStack_16 + -0x1a);
    FUN_0121c4d4(auStack_16 + -0x1a);
    return;
  }
  uVar10 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
  local_40 = *(long *)(uVar10 + 0x30);
  uStack_38 = (undefined1 *)CONCAT44(uStack_38._4_4_,*(undefined4 *)(uVar10 + 0x38));
  uVar10 = FUN_0118e924(local_78 + 0x14,auStack_16 + -0x1a,&local_40);
  uVar6 = 0x3202;
  if (((uVar10 & 1) == 0) || ((int)uStack_38 != 0)) goto LAB_01194c28;
  local_60 = local_78 + 0x14;
  local_58 = CONCAT44(local_58._4_4_,0xc);
  uVar10 = FUN_011abf10(*(long *)(param_1 + 0x6d0) + 0x18,param_1 + 0xe0,&local_60);
  if ((uVar10 & 1) == 0) {
    uVar6 = 0x3202;
    goto LAB_01194c28;
  }
  iVar7 = *(int *)(param_1 + 0xb4);
  if (iVar7 != 2) {
    if (iVar7 == 5) {
      return;
    }
    if (iVar7 != 4) goto LAB_01194c08;
  }
  FUN_0109ef70(*(long *)(param_1 + 0x6d0) + 0x228);
LAB_01194c08:
  *(undefined4 *)(param_1 + 0xb4) = 5;
  FUN_0109f05c(param_1 + 0xb8);
  FUN_01193598(param_1);
  return;
}

