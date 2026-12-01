// rea decompile_all
// name: FUN_011860fc
// address: 0x11860fc
// body: available
// range: 0x11860fc-0x118623f inclusive
// range: 0x1186254-0x11862df inclusive
// range: 0x11862f8-0x1186407 inclusive
// range: 0x118641c-0x118659f inclusive
// range: 0x11865c8-0x11866df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1186404 to 0x1182aa0 FUN_01182aa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011862bc) */
/* WARNING: Removing unreachable block (ram,0x011862cc) */

void FUN_011860fc(long param_1,int *param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  undefined4 uVar6;
  void *__s;
  undefined8 uVar7;
  size_t __n;
  int iVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined2 local_78 [4];
  undefined2 *local_70;
  undefined8 local_68;
  undefined2 *local_60;
  undefined8 local_58;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_16 [6];
  
  uVar11 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
  cVar3 = FUN_0119ef44(uVar11 + 8);
  if (cVar3 != '\x03') {
    if (cVar3 == '\x02') {
      if (*(int *)(param_1 + 0xc4) == 2) {
        sVar5 = FUN_01186748(param_1,param_2,auStack_16 + -0xe);
        if ((((sVar5 == -1) &&
             (sVar5 = FUN_011869c0(param_1,param_2,auStack_16 + -0xe), sVar5 == -1)) &&
            (sVar5 = FUN_01186d88(param_1,param_2,auStack_16 + -0xe), sVar5 == -1)) &&
           (((sVar5 = FUN_011872cc(param_1,param_2,auStack_16 + -0xe), sVar5 == -1 &&
             (sVar5 = FUN_01187470(param_1,param_2,auStack_16 + -0xe), sVar5 == -1)) &&
            (sVar5 = FUN_01187600(param_1), sVar5 == -1)))) {
          FUN_01182aa0(param_1,3);
          return;
        }
        uStack_38 = auStack_16 + -0x16;
                    /* try { // try from 011863bc to 011863d7 has its CatchHandler @ 01186408 */
        FUN_01183d84(param_1,sVar5,"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp",
                     0x4350000003b,&uStack_38);
        FUN_0121c4d4(&uStack_38);
        return;
      }
    }
    else if (cVar3 == '\0') {
      uVar6 = FUN_011b4b94(param_1 + 0x4c8);
      uStack_38._0_5_ = CONCAT14(0x15,uVar6);
                    /* try { // try from 01186290 to 01186297 has its CatchHandler @ 011862e0 */
      FUN_0119aefc(auStack_16 + 0x12,auStack_16 + -0x1a);
                    /* try { // try from 0118629c to 011862ab has its CatchHandler @ 011862e4 */
      FUN_0118cddc(param_1 + 0x4e0,&uStack_38);
      FUN_0109f05c(param_1 + 0x510);
      return;
    }
LAB_011861a8:
    if (((*param_2 < 2) ||
        (cVar3 = FUN_0119ef44(uVar11 + (ulong)(*param_2 - 1) * 0x20 + 8), cVar3 != '\x14')) ||
       (*(int *)(param_1 + 0xc4) != 4)) {
      local_40 = (long)&uStack_38 + 4;
      uStack_38 = (undefined1 *)0x0;
                    /* try { // try from 01186204 to 01186223 has its CatchHandler @ 01186240 */
      FUN_01183d84(param_1,0xa02,"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp",
                   0x3d10000003b,&local_40);
      FUN_0121c4d4(&local_40);
      return;
    }
    if (((*param_2 == 2) && (cVar3 = FUN_011a1cac(param_2,0), cVar3 == '\x14')) &&
       (cVar3 = FUN_011a1cdc(param_2,1), cVar3 == '\x14')) {
      uVar11 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
      local_40 = *(long *)(uVar11 + 0x30);
      uStack_38 = (undefined1 *)CONCAT44(uStack_38._4_4_,*(undefined4 *)(uVar11 + 0x38));
      uVar11 = FUN_0118e924(local_78 + 0x14,auStack_16 + -0x1a,&local_40);
      uVar7 = 0x3202;
      if (((uVar11 & 1) != 0) && ((int)uStack_38 == 0)) {
        local_60 = local_78 + 0x14;
        local_58 = CONCAT44(local_58._4_4_,0xc);
        uVar11 = FUN_011abf10(*(long *)(param_1 + 0x610) + 0x18,param_1 + 0xf0,&local_60);
        if ((uVar11 & 1) != 0) {
          FUN_01182aa0(param_1,5);
          return;
        }
        uVar7 = 0x3202;
      }
    }
    else {
      uVar7 = 0x5002;
    }
                    /* try { // try from 011866a4 to 011866bf has its CatchHandler @ 011866e0 */
    FUN_01183d84(param_1,uVar7,"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp",
                 0x5730000003b,auStack_16 + -0x1a);
    FUN_0121c4d4(auStack_16 + -0x1a);
    return;
  }
  if (*(int *)(param_1 + 0xc4) != 2) goto LAB_011861a8;
  local_78[0] = 0;
  local_70 = (undefined2 *)0x0;
  local_68 = 0;
  if (*param_2 == 1) {
    uVar11 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
    local_60 = *(undefined2 **)(uVar11 + 0x10);
                    /* try { // try from 01186468 to 01186473 has its CatchHandler @ 011865a4 */
    local_58._0_4_ = *(int *)(uVar11 + 0x18);
    bVar4 = FUN_0118d824(local_78,&local_60);
    if ((bVar4 & (int)local_58 == 0) != 0) {
      local_60 = local_70;
      local_58 = CONCAT44(local_58._4_4_,(undefined4)local_68);
                    /* try { // try from 011864a0 to 011864a7 has its CatchHandler @ 011865a0 */
      FUN_0070e558(*(long *)(param_1 + 0x610) + 0x160,&local_60);
      lVar9 = *(long *)(param_1 + 0x610);
      iVar8 = *(int *)(lVar9 + 0x28);
      if (iVar8 != 0) {
        iVar10 = iVar8;
        while( true ) {
          iVar10 = iVar10 + -1;
          lVar1 = *(long *)(lVar9 + 0x20) + ((long)iVar8 + -1) * 0x20;
          *(int *)(lVar9 + 0x28) = (int)((long)iVar8 + -1);
          *(undefined4 *)(lVar1 + 0x18) = 0;
          puVar12 = (undefined8 *)(lVar1 + 0x10);
          __s = (void *)*puVar12;
          if (*(int *)(lVar1 + 0x1c) != 0) {
            memset(__s,0,(long)*(int *)(lVar1 + 0x1c));
            __s = (void *)*puVar12;
          }
          if (__s != (void *)0x0) {
            operator_delete__(__s);
          }
          *puVar12 = 0xffffffffffffffff;
          *(undefined8 *)(lVar1 + 0x18) = 0x3fffffff7fffffff;
          if (iVar10 == 0) break;
          iVar8 = *(int *)(lVar9 + 0x28);
        }
      }
                    /* try { // try from 01186558 to 0118655f has its CatchHandler @ 011865a0 */
      FUN_01185fc4(param_1);
      goto LAB_01186560;
    }
    uVar7 = 0x3202;
  }
  else {
    uVar7 = 0x5002;
  }
  local_60 = (undefined2 *)((long)&local_58 + 4);
  local_58 = 0;
                    /* try { // try from 01186530 to 0118654b has its CatchHandler @ 011865ac */
  FUN_01183d84(param_1,uVar7,"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp",
               0x3e70000003b,&local_60);
  FUN_0121c4d4(&local_60);
LAB_01186560:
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

